/*
 * XREFs of sub_18053E22C @ 0x18053E22C
 * Callers:
 *     sub_1802CC57C @ 0x1802CC57C (sub_1802CC57C.c)
 *     sub_1803BDD60 @ 0x1803BDD60 (sub_1803BDD60.c)
 *     sub_1805586A0 @ 0x1805586A0 (sub_1805586A0.c)
 *     sub_18056AE88 @ 0x18056AE88 (sub_18056AE88.c)
 *     sub_180570710 @ 0x180570710 (sub_180570710.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18053E22C(LPCWSTR pszSound)
{
  int v2; // esi
  int i; // edi
  const wchar_t *v4; // r9
  int v5; // ebx
  DWORD pcbData[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+250h] [rbp-238h] BYREF

  v2 = 0;
  for ( i = 0; ; i ^= 1u )
  {
    v4 = L".Default";
    if ( !i )
      v4 = L"Explorer";
    v5 = sub_180093F10(
           (char *)pszSubKey,
           260LL,
           (const char *)L"AppEvents\\Schemes\\Apps\\%s\\%s\\.current",
           v4,
           pszSound);
    if ( v5 >= 0 )
    {
      pcbData[0] = 520;
      if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 0LL, pvData, pcbData) && pcbData[0] && pvData[0] )
        break;
    }
LABEL_10:
    if ( !v5 || v2 )
      return (unsigned int)v5;
    v2 = 1;
  }
  if ( !PlaySoundW(pszSound, 0LL, ((i ^ 1) << 22) | 0x292013) )
  {
    v5 = 1;
    goto LABEL_10;
  }
  return 0;
}
