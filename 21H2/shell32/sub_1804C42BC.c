/*
 * XREFs of sub_1804C42BC @ 0x1804C42BC
 * Callers:
 *     sub_1804C4A00 @ 0x1804C4A00 (sub_1804C4A00.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF288 @ 0x1801EF288 (sub_1801EF288.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C42BC(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( !a4 || a2 != 78 || *(_DWORD *)(a4 + 16) != -4 && *(_DWORD *)(a4 + 16) != -2 )
    return 0LL;
  if ( *(_QWORD *)a4 == *(_QWORD *)(a1 + 96) )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&stru_18062F218, 0LL, 0x17u, &stru_180627AD8, &ppv) >= 0 )
    {
      sub_1801EF288((__int64)L"DISC_BURN_WHICH_DISC_FORMAT");
      (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
        ppv,
        L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
    }
    sub_1800056F0((__int64 *)&ppv);
  }
  return 1LL;
}
