/*
 * XREFs of unknown_libname_682 @ 0x18013EB1C
 * Callers:
 *     sub_18013B9CC @ 0x18013B9CC (sub_18013B9CC.c)
 *     sub_18013BB24 @ 0x18013BB24 (sub_18013BB24.c)
 *     sub_18013ECAC @ 0x18013ECAC (sub_18013ECAC.c)
 *     sub_18013EF54 @ 0x18013EF54 (sub_18013EF54.c)
 *     sub_18013FE1C @ 0x18013FE1C (sub_18013FE1C.c)
 *     sub_180143590 @ 0x180143590 (sub_180143590.c)
 *     sub_180143630 @ 0x180143630 (sub_180143630.c)
 *     sub_180144C0C @ 0x180144C0C (sub_180144C0C.c)
 * Callees:
 *     <none>
 */

// Microsoft VisualC v14 64bit runtime
_QWORD *__fastcall unknown_libname_682(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = a2[1];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}
