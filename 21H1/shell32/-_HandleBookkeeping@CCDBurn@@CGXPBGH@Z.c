/*
 * XREFs of ?_HandleBookkeeping@CCDBurn@@CGXPBGH@Z @ 0x6996DA84
 * Callers:
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z @ 0x69A3475C (-_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z.c)
 */

void __fastcall CCDBurn::_HandleBookkeeping(int a1, const unsigned __int16 *a2)
{
  DWORD v2; // esi
  int v3; // edx
  _WORD *v4; // ecx
  __int16 v5; // ax
  int v6; // edx
  _WORD *v7; // eax
  int v8; // ecx
  char *v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // edi
  __int16 v13; // si
  unsigned int v14; // [esp+0h] [ebp-430h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-42Ch]
  DWORD i; // [esp+10h] [ebp-420h]
  HKEY phkResult; // [esp+14h] [ebp-41Ch] BYREF
  WCHAR Name[260]; // [esp+18h] [ebp-418h] BYREF
  _WORD v20[262]; // [esp+220h] [ebp-210h] BYREF

  if ( a1 )
  {
    CCDBurn::_UpdateDiscInfo(a2, v14, (int)v15);
  }
  else if ( !RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
               0,
               0x20019u,
               &phkResult) )
  {
    v2 = 0;
    for ( i = 0; !RegEnumKeyW(phkResult, v2, Name, 0x104u); i = v2 )
    {
      v3 = 260;
      v4 = v20;
      do
      {
        if ( v3 == -2147483386 )
          break;
        v5 = *(_WORD *)((char *)v4 + (char *)L"\\\\?\\" - (char *)v20);
        if ( !v5 )
          break;
        *v4++ = v5;
        --v3;
      }
      while ( v3 );
      if ( !v3 )
        --v4;
      *v4 = 0;
      if ( v3 && StringCchCatW(260, v20, Name, v14, v15) >= 0 )
      {
        v6 = 260;
        v7 = v20;
        do
        {
          if ( !*v7 )
            break;
          ++v7;
          --v6;
        }
        while ( v6 );
        v8 = v6 != 0 ? 260 - v6 : 0;
        if ( v6 )
        {
          v9 = (char *)&v20[v8];
          v10 = 260 - v8;
          if ( v8 == 260 )
            goto LABEL_24;
          v11 = 2147483646;
          v12 = (char *)L"\\" - v9;
          do
          {
            if ( !v11 )
              break;
            v13 = *(_WORD *)&v9[v12];
            if ( !v13 )
              break;
            *(_WORD *)v9 = v13;
            v9 += 2;
            --v11;
            --v10;
          }
          while ( v10 );
          v2 = i;
          if ( !v10 )
LABEL_24:
            v9 -= 2;
          *(_WORD *)v9 = 0;
          if ( v10 )
            CCDBurn::_UpdateDiscInfo(a2, v14, (int)v15);
        }
      }
      ++v2;
    }
    RegCloseKey(phkResult);
  }
}
