/*
 * XREFs of ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x1802B128C
 * Callers:
 *     ?_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AEAAJW4ASSOCIATIONLEVEL@@PEBGPEAH@Z @ 0x1802B2674 (-_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AEAAJW4ASSOCIATIONLEVEL@@PEBGPEAH@Z.c)
 * Callees:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180089A10 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z @ 0x1802B123C (-_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z.c)
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802B1520 (-_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802B15E8 (-_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802B16A0 (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_CheckAssociationsForType(
        CApplicationAssociationRegistration *this,
        HKEY a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        int *a5)
{
  int CurrentDefault; // ebx
  HKEY v8; // r10
  LSTATUS v9; // eax
  CApplicationAssociationRegistration *v10; // r12
  int v11; // edi
  int v12; // esi
  DWORD v13; // r13d
  DWORD v14; // edx
  LSTATUS v15; // eax
  CApplicationAssociationRegistration *v16; // rcx
  int v17; // eax
  HKEY v18; // rcx
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  CApplicationAssociationRegistration *v22; // [rsp+48h] [rbp-B8h] BYREF
  int *v23; // [rsp+50h] [rbp-B0h]
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchValueName; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD Type[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[39]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v30; // [rsp+CEh] [rbp-32h]
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-30h] BYREF

  v22 = this;
  v23 = a5;
  *a5 = 0;
  CurrentDefault = _AssociationTypeToRegistrationCategoryNameNoAlloc(a3, &lpSubKey);
  if ( CurrentDefault >= 0 )
  {
    v9 = RegOpenKeyExW(v8, lpSubKey, 0, 0x20019u, &hKey);
    CurrentDefault = v9;
    if ( v9 > 0 )
      CurrentDefault = (unsigned __int16)v9 | 0x80070000;
    if ( CurrentDefault < 0 )
    {
      if ( CurrentDefault == -2147024894 )
      {
        CurrentDefault = 0;
        *a5 = 1;
      }
    }
    else
    {
      v10 = v22;
      v11 = 1;
      v12 = 1;
      v13 = 0;
      do
      {
        if ( CurrentDefault < 0 )
          break;
        cchValueName = 260;
        cbData = 80;
        v14 = v13++;
        v15 = RegEnumValueW(hKey, v14, ValueName, &cchValueName, 0LL, Type, (LPBYTE)Data, &cbData);
        CurrentDefault = v15;
        if ( v15 > 0 )
          CurrentDefault = (unsigned __int16)v15 | 0x80070000;
        if ( CurrentDefault >= 0 && Type[0] == 1 )
        {
          ValueName[259] = 0;
          v30 = 0;
          CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                             v10,
                             ValueName,
                             a3,
                             a4,
                             (unsigned __int16 **)&lpSubKey);
          if ( CurrentDefault >= 0 )
          {
            if ( StrCmpIW(Data, lpSubKey) )
            {
              v12 = 0;
              if ( a3 )
              {
                if ( a3 == AT_URLPROTOCOL )
                {
                  if ( a4 != AL_USER
                    && CApplicationAssociationRegistration::_CompareUsingShellOpenCommand(v10, Data, lpSubKey, &v21) >= 0 )
                  {
                    v12 = v21;
                  }
                }
                else if ( a3 == AT_MIMETYPE
                       && a4 != AL_USER
                       && CApplicationAssociationRegistration::_CompareUsingCLSID(v16, Data, lpSubKey, (int *)&v22) >= 0 )
                {
                  v12 = (int)v22;
                }
              }
              else if ( a4 != AL_USER
                     && CApplicationAssociationRegistration::_CompareUsingHandlerExes(v16, Data, lpSubKey, &v20) >= 0 )
              {
                v12 = v20;
              }
            }
            else
            {
              v12 = 1;
            }
            CoTaskMemFree((LPVOID)lpSubKey);
          }
        }
      }
      while ( v12 );
      v17 = 0;
      if ( CurrentDefault != -2147024637 )
        v17 = CurrentDefault;
      CurrentDefault = v17;
      if ( v17 < 0 || !v12 )
        v11 = 0;
      v18 = hKey;
      *v23 = v11;
      RegCloseKey(v18);
    }
  }
  return (unsigned int)CurrentDefault;
}
