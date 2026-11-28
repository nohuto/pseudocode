/*
 * XREFs of ?Next@CDefaultProgramsMatches@@QAEHPAPAVCAssocHandler@@@Z @ 0x69AB8C55
 * Callers:
 *     ?Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z @ 0x69AB8D30 (-Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YGJPAUHKEY__@@PBGPAPAVCAssocHandler@@@Z @ 0x69AB7DC0 (-GetDefaultProgramsRegisteredHandlerByExtension@@YGJPAUHKEY__@@PBGPAPAVCAssocHandler@@@Z.c)
 */

int __thiscall CDefaultProgramsMatches::Next(CDefaultProgramsMatches *this, struct CAssocHandler **a2)
{
  int v3; // edi
  DWORD v4; // ecx
  LSTATUS v5; // eax
  bool v6; // sf
  LSTATUS v7; // eax
  bool v8; // sf
  const unsigned __int16 *v10; // [esp+0h] [ebp-20h]
  struct CAssocHandler **v11; // [esp+4h] [ebp-1Ch]
  HKEY phkResult; // [esp+Ch] [ebp-14h] BYREF
  DWORD Type; // [esp+10h] [ebp-10h] BYREF
  DWORD cchValueName; // [esp+14h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+18h] [ebp-8h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 8) )
  {
    while ( !v3 )
    {
      v4 = *((_DWORD *)this + 5);
      cchValueName = *((_DWORD *)this + 3);
      cbData = *((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = v4 + 1;
      v5 = RegEnumValueW(
             *((HKEY *)this + 7),
             v4,
             *((LPWSTR *)this + 1),
             &cchValueName,
             0,
             &Type,
             *((LPBYTE *)this + 2),
             &cbData);
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( v6 )
        break;
      if ( Type == 1 )
      {
        v7 = RegOpenKeyExW(*((HKEY *)this + 9), *((LPCWSTR *)this + 2), 0, 0x20019u, &phkResult);
        v8 = v7 < 0;
        if ( v7 > 0 )
          v8 = 1;
        if ( !v8 )
        {
          if ( GetDefaultProgramsRegisteredHandlerByExtension(*(const WCHAR **)this, phkResult, (HKEY)a2, v10, v11) >= 0 )
            v3 = 1;
          RegCloseKey(phkResult);
        }
      }
    }
  }
  return v3;
}
