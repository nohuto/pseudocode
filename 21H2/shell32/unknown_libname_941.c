/*
 * XREFs of unknown_libname_941 @ 0x1802001A8
 * Callers:
 *     sub_180123DF2 @ 0x180123DF2 (sub_180123DF2.c)
 *     sub_180123EB6 @ 0x180123EB6 (sub_180123EB6.c)
 *     sub_180123F7A @ 0x180123F7A (sub_180123F7A.c)
 *     sub_18014A342 @ 0x18014A342 (sub_18014A342.c)
 *     sub_18014A406 @ 0x18014A406 (sub_18014A406.c)
 *     sub_1801FFDBD @ 0x1801FFDBD (sub_1801FFDBD.c)
 * Callees:
 *     CloseHandle @ 0x1801157C3 (CloseHandle.c)
 */

// Microsoft VisualC 64bit universal runtime
BOOL __fastcall unknown_libname_941(void **a1)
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
