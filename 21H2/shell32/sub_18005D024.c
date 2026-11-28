/*
 * XREFs of sub_18005D024 @ 0x18005D024
 * Callers:
 *     sub_18005CE50 @ 0x18005CE50 (sub_18005CE50.c)
 *     sub_18050FF6C @ 0x18050FF6C (sub_18050FF6C.c)
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 *     sub_180510810 @ 0x180510810 (sub_180510810.c)
 *     sub_180510934 @ 0x180510934 (sub_180510934.c)
 *     sub_180510A3C @ 0x180510A3C (sub_180510A3C.c)
 *     sub_180510B7C @ 0x180510B7C (sub_180510B7C.c)
 *     sub_180510C6C @ 0x180510C6C (sub_180510C6C.c)
 *     sub_180510FD8 @ 0x180510FD8 (sub_180510FD8.c)
 *     sub_1805112AC @ 0x1805112AC (sub_1805112AC.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051007C @ 0x18051007C (sub_18051007C.c)
 */

__int64 __fastcall sub_18005D024(__int64 a1)
{
  int v2; // ecx
  int v3; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF

  v8[0] = a1;
  v8[1] = L"UEME_CTLSESSION";
  v2 = *(_DWORD *)(a1 + 2844);
  v3 = 1;
  *(_DWORD *)(a1 + 2844) = v2 & 0xFFFFFFFB;
  if ( (v2 & 4) != 0 )
  {
    v5 = sub_18051007C(a1);
    if ( v5 )
    {
      if ( CoCreateInstance(&stru_180620918, 0LL, 1u, &stru_180620928, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, __int64, void *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v5,
               &unk_18062E920,
               0LL,
               0x10000000) >= 0
          && (qword_180705B40 & 1) != 0 )
        {
          sub_180085790(v6, &unk_1806275D8);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( (*(_BYTE *)(a1 + 2844) & 2) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))off_1806FF1D8[0])(a1 + 1232, 1612LL, v8);
    if ( v3 >= 0 )
      *(_DWORD *)(a1 + 2844) &= ~2u;
  }
  return (unsigned int)v3;
}
