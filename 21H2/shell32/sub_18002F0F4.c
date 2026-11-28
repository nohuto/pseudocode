/*
 * XREFs of sub_18002F0F4 @ 0x18002F0F4
 * Callers:
 *     sub_18002EB10 @ 0x18002EB10 (sub_18002EB10.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000F18C @ 0x18000F18C (sub_18000F18C.c)
 *     sub_18000F2BC @ 0x18000F2BC (sub_18000F2BC.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A3E8 @ 0x18028A3E8 (sub_18028A3E8.c)
 *     sub_1804745F4 @ 0x1804745F4 (sub_1804745F4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18002F0F4(__int64 a1, __int64 a2, void *a3, _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // r8
  int CachedImageIndexW; // ebx
  void *v11; // rcx
  UINT v12; // ebx
  int v13; // eax
  _BYTE v14[8]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = sub_18000F2BC(a3, 5);
  CachedImageIndexW = v7 - 1;
  if ( v7 )
    goto LABEL_2;
  CachedImageIndexW = 0;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_180618910,
         &stru_180620E10,
         &v16) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t *, LPVOID *))(*(_QWORD *)v16 + 24LL))(
           v16,
           17760256LL,
           L"TypeOverLay",
           &pv) >= 0
      || (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v16 + 24LL))(v16, 33619975LL, 0LL, &pv) >= 0 )
    {
      v11 = pv;
      if ( !*(_WORD *)pv )
      {
LABEL_7:
        pv = 0LL;
        CoTaskMemFree(v11);
        goto LABEL_8;
      }
      v12 = 0;
      if ( (int)sub_18028A3E8(pv, v14) >= 0 && !v14[0] )
        v12 = 40;
      v13 = PathParseIconLocationW((LPWSTR)pv);
      CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)pv, v13, v12);
    }
    v11 = pv;
    goto LABEL_7;
  }
LABEL_8:
  sub_18000F18C(a3, 5, CachedImageIndexW + 1);
  sub_1800056F0(&v16);
LABEL_2:
  if ( CachedImageIndexW > 0 )
    return sub_1804745F4((unsigned int)CachedImageIndexW, 1LL, v8, a4);
  else
    return 2147500037LL;
}
