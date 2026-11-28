/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180031EF0
 * Callers:
 *     PathCchSkipRoot @ 0x180032710 (PathCchSkipRoot.c)
 *     PathCchRemoveExtension @ 0x180032CA0 (PathCchRemoveExtension.c)
 *     PathCchIsRoot @ 0x180034F00 (PathCchIsRoot.c)
 *     PathCchAddExtension @ 0x18007DD40 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18007EBE0 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800E70C0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
