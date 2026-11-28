/*
 * XREFs of _SHPlaySound@8 @ 0x69CBCB33
 * Callers:
 *     _BBPurgeAll@12 @ 0x69AD4CF2 (_BBPurgeAll@12.c)
 *     ?PlaySoundW@CUserNotification@@UAGJPBG@Z @ 0x69B92560 (-PlaySoundW@CUserNotification@@UAGJPBG@Z.c)
 *     ?Popup@CMenuDeskBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD17D0 (-Popup@CMenuDeskBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z @ 0x69CDFBA5 (-_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z.c)
 *     ?_Dropped@CMenuSFToolbar@@MAEXHH@Z @ 0x69CE4050 (-_Dropped@CMenuSFToolbar@@MAEXHH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHPlaySound(const WCHAR *a1)
{
  int v1; // ebx
  unsigned int i; // edi
  const wchar_t *v3; // eax
  int v4; // esi
  bool v5; // zf
  const WCHAR *pszSound; // [esp+Ch] [ebp-41Ch]
  DWORD pcbData; // [esp+10h] [ebp-418h] BYREF
  _WORD pvData[260]; // [esp+14h] [ebp-414h] BYREF
  WCHAR pszSubKey[260]; // [esp+21Ch] [ebp-20Ch] BYREF

  v1 = 0;
  pszSound = a1;
  for ( i = 0; ; i ^= 1u )
  {
    v3 = L".Default";
    if ( !i )
      v3 = L"Explorer";
    v4 = StringCchPrintfW((va_list)i, pszSubKey, 260, L"AppEvents\\Schemes\\Apps\\%s\\%s\\.current", v3, a1);
    v5 = v4 == 0;
    if ( v4 >= 0 )
    {
      pcbData = 520;
      if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, 0, 0, pvData, &pcbData) && pcbData && pvData[0] )
      {
        v4 = 0;
        if ( PlaySoundW(pszSound, 0, ((i ^ 1) << 22) | 0x292013) )
          return v4;
        v4 = 1;
      }
      v5 = v4 == 0;
    }
    if ( v5 || v1 )
      break;
    a1 = pszSound;
    v1 = 1;
  }
  return v4;
}
