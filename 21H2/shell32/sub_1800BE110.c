/*
 * XREFs of sub_1800BE110 @ 0x1800BE110
 * Callers:
 *     sub_1800200E8 @ 0x1800200E8 (sub_1800200E8.c)
 *     sub_18005FB44 @ 0x18005FB44 (sub_18005FB44.c)
 *     sub_180068B90 @ 0x180068B90 (sub_180068B90.c)
 *     sub_180068C90 @ 0x180068C90 (sub_180068C90.c)
 *     sub_18006A6E0 @ 0x18006A6E0 (sub_18006A6E0.c)
 *     sub_18006AD90 @ 0x18006AD90 (sub_18006AD90.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18007DC40 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800BD63C @ 0x1800BD63C (sub_1800BD63C.c)
 *     sub_1800BE0BC @ 0x1800BE0BC (sub_1800BE0BC.c)
 *     sub_1800BEB30 @ 0x1800BEB30 (sub_1800BEB30.c)
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 *     sub_180211DC0 @ 0x180211DC0 (sub_180211DC0.c)
 *     sub_18021C710 @ 0x18021C710 (sub_18021C710.c)
 *     sub_18021FAF0 @ 0x18021FAF0 (sub_18021FAF0.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_180220B4C @ 0x180220B4C (sub_180220B4C.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800BE110(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  _DWORD v6[2]; // [rsp+20h] [rbp-39h] BYREF
  const IID *v7; // [rsp+28h] [rbp-31h]
  _OWORD v8[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+50h] [rbp-9h]
  int v10; // [rsp+58h] [rbp-1h]
  __int16 v11; // [rsp+5Ch] [rbp+3h]
  __int128 v12; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+70h] [rbp+17h]
  VARIANTARG pvarg; // [rsp+78h] [rbp+1Fh] BYREF

  v3 = *(_QWORD *)(a1 + 976);
  v4 = 1;
  if ( v3 )
  {
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v13 = 0LL;
    v6[0] = 0;
    v7 = &stru_180625EE0;
    v6[1] = a2;
    memset(v8, 0, sizeof(v8));
    WORD2(v8[0]) = 1;
    *(_QWORD *)((char *)v8 + 14) = &pvarg;
    memset(&pvarg, 0, sizeof(pvarg));
    v12 = 0LL;
    if ( a3 )
    {
      *(_QWORD *)&v12 = a3;
      *(_QWORD *)((char *)v8 + 6) = &v12;
      LODWORD(v13) = 1;
      v6[0] = 2;
    }
    if ( (int)IUnknown_CPContainerInvokeIndirect(v3, &riidEvent, v6) >= 0 )
    {
      if ( pvarg.vt != 11 || (v4 = -2147023673, pvarg.iVal) )
        v4 = 0;
      VariantClear(&pvarg);
    }
  }
  return v4;
}
