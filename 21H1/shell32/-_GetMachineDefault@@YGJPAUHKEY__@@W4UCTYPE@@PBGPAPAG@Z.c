/*
 * XREFs of ?_GetMachineDefault@@YGJPAUHKEY__@@W4UCTYPE@@PBGPAPAG@Z @ 0x69AC2109
 * Callers:
 *     ?_QueryCurrentHKCUMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69AC27F9 (-_QueryCurrentHKCUMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69AC2840 (-_QueryCurrentHKLMMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z.c)
 * Callees:
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall _GetMachineDefault(HKEY a1, int a2, WCHAR *a3, unsigned __int16 *a4)
{
  int v5; // esi
  int v6; // edx
  LSTATUS v7; // eax
  int v8; // ecx
  bool v9; // sf
  unsigned int v10; // eax
  LSTATUS v11; // eax
  bool v12; // sf
  LSTATUS ValueW; // eax
  int v14; // ecx
  bool v15; // sf
  int v16; // ecx
  void **v18; // [esp+0h] [ebp-220h]
  unsigned int *v19; // [esp+4h] [ebp-21Ch]
  HKEY phkResult; // [esp+10h] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+14h] [ebp-20Ch] BYREF

  v5 = -2147024809;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v7 = RegOpenKeyExW(a1, L"Software\\Classes\\MIME\\Database\\Content Type", 0, 0x20019u, &phkResult);
        v5 = v7;
        v9 = v7 < 0;
        if ( v7 > 0 )
        {
          v5 = (unsigned __int16)v7 | 0x80070000;
          v9 = 1;
        }
        if ( !v9 )
        {
          v10 = SHRegAllocData(a3, phkResult, L"CLSID", 2u, a4, v8, v18, v19);
          goto LABEL_8;
        }
      }
    }
    else
    {
      v5 = StringCchPrintfW((va_list)a3, SubKey, 260, L"Software\\Classes\\%s", a3);
      if ( v5 < 0 )
        return v5;
      v11 = RegOpenKeyExW(a1, SubKey, 0, 0x20019u, &phkResult);
      v5 = v11;
      v12 = v11 < 0;
      if ( v11 > 0 )
      {
        v5 = (unsigned __int16)v11 | 0x80070000;
        v12 = 1;
      }
      if ( !v12 )
      {
        ValueW = SHRegGetValueW(phkResult, 0, L"URL Protocol", 0xFFFF, 0, 0, 0);
        v5 = ValueW;
        v15 = ValueW < 0;
        if ( ValueW > 0 )
        {
          v5 = (unsigned __int16)ValueW | 0x80070000;
          v15 = 1;
        }
        if ( v15 )
        {
          if ( v5 == -2147024894 )
            v5 = -2147024809;
          goto LABEL_9;
        }
        v10 = SHRegAllocData(L"shell\\open\\command", phkResult, 0, 2u, a4, v14, v18, v19);
LABEL_8:
        v5 = v10;
LABEL_9:
        RegCloseKey(phkResult);
        return v5;
      }
      if ( v5 == -2147024894 )
        return -2147023741;
    }
  }
  else if ( IsFileExtension(a3) )
  {
    v5 = StringCchPrintfW((va_list)a3, SubKey, 260, L"Software\\Classes\\%s", a3);
    if ( v5 >= 0 )
      return SHRegAllocData(SubKey, a1, 0, 2u, a4, v16, v18, v19);
  }
  return v5;
}
