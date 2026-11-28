/*
 * XREFs of sub_18050CB08 @ 0x18050CB08
 * Callers:
 *     sub_18050BA44 @ 0x18050BA44 (sub_18050BA44.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18050A9A8 @ 0x18050A9A8 (sub_18050A9A8.c)
 *     sub_18050C5A8 @ 0x18050C5A8 (sub_18050C5A8.c)
 *     sub_18050D2E4 @ 0x18050D2E4 (sub_18050D2E4.c)
 *     sub_18050D8D0 @ 0x18050D8D0 (sub_18050D8D0.c)
 */

LSTATUS __fastcall sub_18050CB08(_QWORD *pData, __int64 a2)
{
  LSTATUS result; // eax
  WCHAR v5[264]; // [rsp+30h] [rbp-228h] BYREF

  sub_18050C5A8((__int64)pData);
  result = SHCORE_123(L"Control Panel\\Desktop", L"Pattern Upgrade", 0LL);
  if ( !result )
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"pattern");
    result = SHSetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern Upgrade", 1u, L"TRUE", 0xAu);
  }
  pData[681] = a2;
  if ( qword_180703C30 )
  {
    *((_DWORD *)pData + 1365) = SHRestricted(REST_NOHTMLWALLPAPER) == 0;
    (*(void (__fastcall **)(__int64, WCHAR *, __int64, _QWORD))(*(_QWORD *)qword_180703C30 + 32LL))(
      qword_180703C30,
      v5,
      260LL,
      0LL);
    if ( !*((_DWORD *)pData + 1365) && !(unsigned int)sub_18050A9A8(v5) )
      v5[0] = 0;
    sub_18050D2E4(pData, v5);
    return sub_18050D8D0(pData);
  }
  return result;
}
