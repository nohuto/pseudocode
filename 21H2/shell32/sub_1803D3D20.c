/*
 * XREFs of sub_1803D3D20 @ 0x1803D3D20
 * Callers:
 *     sub_180280040 @ 0x180280040 (sub_180280040.c)
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHCreateItemInKnownFolder @ 0x18008F230 (SHCreateItemInKnownFolder.c)
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D3D20(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, PCWSTR *); // rsi
  int v10; // eax
  HRESULT v11; // eax
  int v12; // eax
  int v13; // edx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR pszItem; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = 0LL;
  v15 = 0LL;
  v4 = SHELL32_764(&qword_180618FA8, (__int64)&unk_18061F9D8, &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v15 + 32LL))(v15, L"ms-windows-store");
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 131;
      goto LABEL_5;
    }
    v18 = 0LL;
    v7 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))v15)(v15, &xmmword_18061F9A8, &v18);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800D1940((int)retaddr, 134, (int)"shell\\shell32\\openwithmenu.cpp", v7);
LABEL_20:
      sub_180006170(&v18);
      goto LABEL_21;
    }
    pszItem = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v8 = v18;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v18 + 24LL);
    sub_180055200((__int64)&pszItem);
    v20 = -1LL;
    v21 = -1LL;
    v10 = v9(v8, 458757LL, 0LL, &pszItem);
    v5 = v10;
    if ( v10 < 0 )
    {
      sub_1800D1940((int)retaddr, 137, (int)"shell\\shell32\\openwithmenu.cpp", v10);
LABEL_19:
      sub_180055200((__int64)&pszItem);
      goto LABEL_20;
    }
    ppv = 0LL;
    v11 = SHCreateItemInKnownFolder(&stru_180619860, 0x4000u, pszItem, &stru_18061F1E8, &ppv);
    v5 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940((int)retaddr, 140, (int)"shell\\shell32\\openwithmenu.cpp", v11);
LABEL_18:
      sub_1800056F0((__int64 *)&ppv);
      goto LABEL_19;
    }
    v16 = 0LL;
    v12 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_180620E00, &v16);
    v5 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(
              v16,
              a1,
              536870916LL,
              a2);
      v5 = v12;
      if ( v12 >= 0 )
      {
LABEL_17:
        sub_1800056F0(&v16);
        goto LABEL_18;
      }
      v13 = 145;
    }
    else
    {
      v13 = 143;
    }
    sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\openwithmenu.cpp", v12);
    goto LABEL_17;
  }
  v6 = 130;
LABEL_5:
  sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\openwithmenu.cpp", v4);
LABEL_21:
  sub_1800056F0(&v15);
  return v5;
}
