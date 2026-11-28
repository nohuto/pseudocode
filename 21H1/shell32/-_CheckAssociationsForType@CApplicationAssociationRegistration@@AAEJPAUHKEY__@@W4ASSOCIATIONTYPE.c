/*
 * XREFs of ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAH@Z @ 0x69AC17D6
 * Callers:
 *     ?_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AAEJW4ASSOCIATIONLEVEL@@PBGPAH@Z @ 0x69AC270C (-_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AAEJW4ASSOCIATIONLEVEL@@PBGPAH@Z.c)
 * Callees:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIO.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YGJW4ASSOCIATIONTYPE@@PAPBG@Z @ 0x69AC1799 (-_AssociationTypeToRegistrationCategoryNameNoAlloc@@YGJW4ASSOCIATIONTYPE@@PAPBG@Z.c)
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1A0E (-_CompareUsingCLSID@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z.c)
 *     ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1A9A (-_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1AFC (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z.c)
 */

int __thiscall CApplicationAssociationRegistration::_CheckAssociationsForType(
        CApplicationAssociationRegistration *this,
        HKEY hKey,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        int *a5)
{
  int CurrentDefault; // esi
  LSTATUS v6; // eax
  bool v7; // sf
  int v8; // ebx
  DWORD v9; // ecx
  int v10; // edi
  LSTATUS v11; // eax
  bool v12; // sf
  CApplicationAssociationRegistration *v13; // ecx
  HKEY v15; // [esp-4h] [ebp-298h]
  DWORD v16; // [esp+10h] [ebp-284h]
  int v17; // [esp+14h] [ebp-280h] BYREF
  int v18; // [esp+18h] [ebp-27Ch] BYREF
  int v19; // [esp+1Ch] [ebp-278h] BYREF
  CApplicationAssociationRegistration *v20; // [esp+20h] [ebp-274h]
  HKEY phkResult; // [esp+24h] [ebp-270h] BYREF
  LPCWSTR lpSubKey; // [esp+28h] [ebp-26Ch] BYREF
  DWORD Type; // [esp+2Ch] [ebp-268h] BYREF
  DWORD cchValueName; // [esp+30h] [ebp-264h] BYREF
  DWORD cbData; // [esp+34h] [ebp-260h] BYREF
  WCHAR ValueName[260]; // [esp+38h] [ebp-25Ch] BYREF
  WCHAR Data[39]; // [esp+240h] [ebp-54h] BYREF
  __int16 v28; // [esp+28Eh] [ebp-6h]

  v20 = this;
  *a5 = 0;
  CurrentDefault = _AssociationTypeToRegistrationCategoryNameNoAlloc(a3, &lpSubKey);
  if ( CurrentDefault >= 0 )
  {
    v6 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult);
    CurrentDefault = v6;
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      CurrentDefault = (unsigned __int16)v6 | 0x80070000;
      v7 = 1;
    }
    if ( v7 )
    {
      if ( CurrentDefault == -2147024894 )
      {
        *a5 = 1;
        return 0;
      }
    }
    else
    {
      v8 = 1;
      v9 = 0;
      v10 = 1;
      do
      {
        if ( CurrentDefault < 0 )
          break;
        cchValueName = 260;
        cbData = 80;
        v16 = v9 + 1;
        v11 = RegEnumValueW(phkResult, v9, ValueName, &cchValueName, 0, &Type, (LPBYTE)Data, &cbData);
        CurrentDefault = v11;
        v12 = v11 < 0;
        if ( v11 > 0 )
        {
          CurrentDefault = (unsigned __int16)v11 | 0x80070000;
          v12 = 1;
        }
        if ( !v12 && Type == 1 )
        {
          ValueName[259] = 0;
          v28 = 0;
          CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                             v20,
                             ValueName,
                             a3,
                             a4,
                             (unsigned __int16 **)&lpSubKey);
          if ( CurrentDefault >= 0 )
          {
            if ( StrCmpIW(Data, lpSubKey) )
            {
              v10 = 0;
              if ( a3 )
              {
                if ( a3 == AT_URLPROTOCOL )
                {
                  if ( a4 != AL_USER
                    && CApplicationAssociationRegistration::_CompareUsingShellOpenCommand(v20, Data, lpSubKey, &v18) >= 0 )
                  {
                    v10 = v18;
                  }
                }
                else if ( a3 == AT_MIMETYPE
                       && a4 != AL_USER
                       && CApplicationAssociationRegistration::_CompareUsingCLSID(v13, Data, lpSubKey, &v17) >= 0 )
                {
                  v10 = v17;
                }
              }
              else if ( a4 != AL_USER
                     && CApplicationAssociationRegistration::_CompareUsingHandlerExes(
                          (unsigned __int16 **)v13,
                          Data,
                          lpSubKey,
                          &v19) >= 0 )
              {
                v10 = v19;
              }
            }
            else
            {
              v10 = 1;
            }
            CoTaskMemFree((LPVOID)lpSubKey);
          }
        }
        v9 = v16;
      }
      while ( v10 );
      CurrentDefault = CurrentDefault != -2147024637 ? CurrentDefault : 0;
      if ( CurrentDefault < 0 || !v10 )
        v8 = 0;
      v15 = phkResult;
      *a5 = v8;
      RegCloseKey(v15);
    }
  }
  return CurrentDefault;
}
