# Release builds

Production images are produced by `cmake --preset release`, which applies
`cmake/profiles/release.cmake` on top of the project defaults. Profile values
are CACHE FORCE — they override any `option()` default declared in the tree.
The dev-asan profile is CI-only and never shipped.
