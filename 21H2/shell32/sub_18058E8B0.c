/*
 * XREFs of sub_18058E8B0 @ 0x18058E8B0
 * Callers:
 *     sub_18058ECDC @ 0x18058ECDC (sub_18058ECDC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180533634 @ 0x180533634 (sub_180533634.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18058E8B0(__int64 a1)
{
  char v2; // al
  __int64 v3; // rcx
  void *ppv; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v5; // [rsp+28h] [rbp-38h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 dwItem1; // [rsp+40h] [rbp-20h] BYREF
  int dwItem1_2; // [rsp+42h] [rbp-1Eh]
  __int16 dwItem1_6; // [rsp+46h] [rbp-1Ah]
  int v10; // [rsp+48h] [rbp-18h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  sub_18012CC50(lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  v2 = *(_BYTE *)(a1 + 104);
  *(_BYTE *)(a1 + 104) = 0;
  if ( v2 )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1 = 10;
    dwItem1_2 = 23;
    SHChangeNotify(0x4000000, 0, &dwItem1, *(LPCVOID *)(a1 + 40));
    dwItem1 = 10;
    dwItem1_2 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    if ( (qword_180705B40 & 1) != 0 )
    {
      ppv = 0LL;
      sub_180018090((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 40), &riid, &ppv) >= 0 )
      {
        v5 = 0LL;
        if ( ((*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &v5) >= 0
           || (*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &v5) >= 0)
          && (qword_180705B40 & 1) != 0 )
        {
          sub_180533634(v3, &stru_18064ACA0, v5);
        }
        sub_1801217F0((void **)&v5);
      }
      sub_180018090((__int64 *)&ppv);
    }
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
}
