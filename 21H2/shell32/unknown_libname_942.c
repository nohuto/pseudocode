/*
 * XREFs of unknown_libname_942 @ 0x180323124
 * Callers:
 *     sub_18032F72C @ 0x18032F72C (sub_18032F72C.c)
 *     sub_180332450 @ 0x180332450 (sub_180332450.c)
 * Callees:
 *     sub_180324F50 @ 0x180324F50 (sub_180324F50.c)
 */

// Microsoft VisualC 64bit universal runtime
__int64 __fastcall unknown_libname_942(void **a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = sub_180324F50(v2);
    *a1 = 0LL;
  }
  return result;
}
