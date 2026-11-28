/*
 * XREFs of sub_18007DE58 @ 0x18007DE58
 * Callers:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18007DC40 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_18007E32C @ 0x18007E32C (sub_18007E32C.c)
 */

__int64 __fastcall sub_18007DE58(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 *a4,
        _DWORD *a5,
        __int64 *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  __int64 result; // rax
  __int64 v13; // rcx

  result = sub_18007DF00();
  if ( (_BYTE)result )
  {
    sub_18007DF24(v13, sub_180110F60);
    return sub_18007E32C(*a5, *a1, *a2, *a3, *a4, *a5, *a6, *a7, *a8);
  }
  return result;
}
