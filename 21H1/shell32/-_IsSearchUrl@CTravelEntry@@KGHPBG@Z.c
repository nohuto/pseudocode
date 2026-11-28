/*
 * XREFs of ?_IsSearchUrl@CTravelEntry@@KGHPBG@Z @ 0x698E1C87
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z @ 0x698E190D (-_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

BOOL __thiscall CTravelEntry::_IsSearchUrl(unsigned __int16 *this)
{
  unsigned __int16 v1; // dx
  int v2; // esi
  unsigned int v3; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-1058h]
  unsigned int pvData; // [esp+4h] [ebp-1054h] BYREF
  DWORD pcbData; // [esp+8h] [ebp-1050h] BYREF
  WCHAR pszValue[2084]; // [esp+Ch] [ebp-104Ch] BYREF

  v1 = *this;
  v2 = 0;
  v3 = 0;
  while ( v1 && v1 != 63 )
    v1 = this[++v3];
  if ( StringCchCopyNW(this, v3, v5, pvData) >= 0 )
  {
    pcbData = 4;
    return SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Internet Explorer\\SearchProviders\\",
             pszValue,
             0,
             &pvData,
             &pcbData) == 0;
  }
  return v2;
}
