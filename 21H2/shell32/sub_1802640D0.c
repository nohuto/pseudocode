/*
 * XREFs of sub_1802640D0 @ 0x1802640D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180261904 @ 0x180261904 (sub_180261904.c)
 */

__int64 __fastcall sub_1802640D0(__int64 a1, LONG a2, void **a3)
{
  HRESULT v5; // eax
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // edx
  int v10; // [rsp+28h] [rbp-860h]
  __int64 v11[2]; // [rsp+40h] [rbp-848h] BYREF
  __int64 v12; // [rsp+50h] [rbp-838h]
  PROPVARIANT propvar; // [rsp+58h] [rbp-830h] BYREF
  WCHAR pwszText[1024]; // [rsp+70h] [rbp-818h] BYREF
  _UNKNOWN *retaddr; // [rsp+888h] [rbp+0h]

  *a3 = 0LL;
  propvar.lVal = a2;
  propvar.vt = 19;
  v5 = PSFormatForDisplay(&stru_180626610, &propvar, PDFF_DEFAULT, pwszText, 0x400u);
  v7 = v5;
  if ( v5 >= 0 )
    v7 = 0;
  else
    sub_1800D1940(
      (int)retaddr,
      2803,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
      v5);
  if ( v7 < 0 )
  {
    v8 = 2786;
LABEL_6:
    sub_1800D1940(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
      v7);
    return (unsigned int)v7;
  }
  v12 = 0LL;
  *(_OWORD *)v11 = 0LL;
  LOWORD(v11[0]) = 21;
  v7 = sub_180261904(pwszText, v6, a1 + 24, 1u, (__int64)v11, v10, a3);
  if ( v7 < 0 )
  {
    v8 = 2790;
    goto LABEL_6;
  }
  return 0LL;
}
