/*
 * XREFs of sub_1802AC058 @ 0x1802AC058
 * Callers:
 *     sub_1802AC790 @ 0x1802AC790 (sub_1802AC790.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A9C28 @ 0x1802A9C28 (sub_1802A9C28.c)
 *     sub_1802AD690 @ 0x1802AD690 (sub_1802AD690.c)
 */

__int64 __fastcall sub_1802AC058(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  HRESULT Instance; // ebx
  unsigned int v6; // edi
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_QWORD *)(a1 + 40);
  Instance = CoCreateInstance(&stru_180636DF8, 0LL, 1u, &stru_1806226E8, (LPVOID *)(a1 + 40));
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(&stru_180636D38, 0LL, 1u, &stru_180639408, &ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   a2,
                   *v2,
                   0LL,
                   0LL);
      v6 = 0;
      if ( (unsigned int)SHCORE_123(
                           L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
                           L"Append Completion",
                           0LL) )
        v6 = 2;
      if ( (unsigned int)SHCORE_123(
                           L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
                           L"AutoSuggest",
                           1LL) )
        v6 |= 1u;
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, v6);
      sub_1802A9C28((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v2);
      sub_1802AD690(a1, 2LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Instance;
}
