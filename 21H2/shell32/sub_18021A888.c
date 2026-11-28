/*
 * XREFs of sub_18021A888 @ 0x18021A888
 * Callers:
 *     sub_180218B54 @ 0x180218B54 (sub_180218B54.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C7A4 @ 0x18020C7A4 (sub_18020C7A4.c)
 */

__int64 __fastcall sub_18021A888(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  PCWSTR psz1; // [rsp+40h] [rbp-40h] BYREF
  __int64 v7; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  __int64 v9; // [rsp+58h] [rbp-28h]
  PCWSTR psz2; // [rsp+60h] [rbp-20h] BYREF
  __int64 v11; // [rsp+68h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)sub_1800879A4(
              *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 544),
              (__int64)&qword_1806508D0,
              (__int64)&stru_1806281D0,
              &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v11 + 24LL))(v11, &psz2) >= 0 )
    {
      if ( CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_1806508E0, &v7) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 56LL))(ppv, a2, 1LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v9) >= 0
              && (int)sub_18020C7A4(hInstance, v4, v7, 0, (char **)&psz1) >= 0 )
            {
              LOBYTE(v3) = StrCmpW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz1);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree((LPVOID)psz2);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v3;
}
