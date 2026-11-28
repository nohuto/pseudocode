/*
 * XREFs of unknown_libname_676 @ 0x180127970
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _o___std_exception_destroy @ 0x1801153AE (_o___std_exception_destroy.c)
 */

// Microsoft VisualC v14 64bit runtime
_QWORD *__fastcall unknown_libname_676(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805C71A0;
  o___std_exception_destroy();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
