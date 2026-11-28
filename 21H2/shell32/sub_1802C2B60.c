/*
 * XREFs of sub_1802C2B60 @ 0x1802C2B60
 * Callers:
 *     sub_1802C1180 @ 0x1802C1180 (sub_1802C1180.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BE600 @ 0x1802BE600 (sub_1802BE600.c)
 *     sub_180596F64 @ 0x180596F64 (sub_180596F64.c)
 *     sub_180596FE4 @ 0x180596FE4 (sub_180596FE4.c)
 *     sub_180597094 @ 0x180597094 (sub_180597094.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1802C2B60(__int64 a1, const WCHAR *a2)
{
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  void (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rbx
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  void (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v13; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v14; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v15[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[176]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17[6]; // [rsp+130h] [rbp+30h] BYREF

  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  v3 = SHCreateItemFromParsingName(a2, 0LL, &riid, &ppv);
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    v3 = CoCreateInstance(&stru_1806782C8, 0LL, 4u, &stru_180623550, &v13);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      v3 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, void (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v13 + 24LL))(
             v13,
             &unk_180677DB0,
             &unk_1806584F8,
             &v9);
      if ( v3 >= 0 )
      {
        v15[0] = 0;
        v15[1] = 0;
        v10 = 0LL;
        if ( ((int (__fastcall *)(void (__fastcall ***)(_QWORD, const IID *, __int64 *), _DWORD *, void *, void *, __int64 *))(*v9)[12])(
               v9,
               v15,
               &unk_180677DA0,
               &unk_1806584E8,
               &v10) >= 0
          || (v3 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void *, void *, __int64 *))(*v9)[9])(
                     v9,
                     0LL,
                     &unk_180677DA0,
                     &unk_1806584E8,
                     &v10),
              v3 >= 0) )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v10 + 64LL))(v10, 4LL, &v14);
          if ( v3 >= 0 )
          {
            v8 = 0;
            sub_18003242C(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"DisplayToastAtBottom",
              0,
              &v8);
            if ( (unsigned int)sub_18005AE28() )
              v4 = v14;
            else
              v4 = DWORD2(v14) - 1;
            *(float *)&v11 = (float)v4;
            if ( v8 )
              v5 = HIDWORD(v14) - 1;
            else
              v5 = DWORD1(v14);
            *((float *)&v11 + 1) = (float)v5;
          }
        }
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( v9 )
        ((void (__fastcall *)(void (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v9)[2])(v9);
      if ( v3 >= 0 )
      {
        v9 = 0LL;
        v3 = sub_1802BE600((__int64 *)&v9, &v11, (__int64)&v14);
        if ( v3 >= 0 )
        {
          sub_180596F64(v16);
          v6 = v9;
          sub_180034C18(v17);
          if ( v6 )
            (**v6)(v6, &iid, v17);
          v3 = sub_180597094(v16);
          sub_180034C18(v17);
          sub_180596FE4(v16);
        }
        sub_18001757C((__int64 *)&v9);
      }
    }
    sub_1800056F0((__int64 *)&v13);
  }
  sub_180018090((__int64 *)&ppv);
  return (unsigned int)v3;
}
