/*
 * XREFs of unknown_libname_938 @ 0x180124248
 * Callers:
 *     unknown_libname_8 @ 0x1801233B8 (unknown_libname_8.c)
 *     unknown_libname_9 @ 0x18012345C (unknown_libname_9.c)
 *     unknown_libname_10 @ 0x180123500 (unknown_libname_10.c)
 *     unknown_libname_67 @ 0x180148B50 (unknown_libname_67.c)
 *     unknown_libname_68 @ 0x180148BF4 (unknown_libname_68.c)
 *     unknown_libname_180 @ 0x1801FEC78 (unknown_libname_180.c)
 * Callees:
 *     CloseHandle @ 0x1801157C3 (CloseHandle.c)
 */

// Microsoft VisualC 64bit universal runtime
BOOL __fastcall unknown_libname_938(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
