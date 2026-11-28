/*
 * XREFs of ?_SetAppAsDefaultForGivenCategoryByType@@YGJPBGPAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x69AC29F3
 * Callers:
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z @ 0x69AC2938 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YGJW4ASSOCIATIONTYPE@@PAPBG@Z @ 0x69AC1799 (-_AssociationTypeToRegistrationCategoryNameNoAlloc@@YGJW4ASSOCIATIONTYPE@@PAPBG@Z.c)
 *     ?_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z @ 0x69AC2B0F (-_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z.c)
 */

int __userpurge _SetAppAsDefaultForGivenCategoryByType@<eax>(
        HKEY a1@<edx>,
        const unsigned __int16 *a2@<ebx>,
        enum ASSOCIATIONTYPE a3@<edi>,
        unsigned __int16 *a4,
        HKEY a5,
        enum ASSOCIATIONTYPE a6)
{
  int result; // eax
  LSTATUS v8; // eax
  unsigned int v9; // ecx
  bool v10; // sf
  DWORD v11; // edi
  DWORD v12; // eax
  LSTATUS v13; // eax
  signed int v14; // esi
  bool v15; // sf
  enum ASSOCIATIONTYPE v16; // [esp-8h] [ebp-278h]
  const unsigned __int16 *v17; // [esp-4h] [ebp-274h]
  HKEY phkResult; // [esp+4h] [ebp-26Ch] BYREF
  DWORD Type; // [esp+8h] [ebp-268h] BYREF
  DWORD cchValueName; // [esp+Ch] [ebp-264h] BYREF
  LPCWSTR lpSubKey; // [esp+10h] [ebp-260h] BYREF
  WCHAR ValueName[260]; // [esp+14h] [ebp-25Ch] BYREF
  unsigned __int16 Data[39]; // [esp+21Ch] [ebp-54h] BYREF
  __int16 v24; // [esp+26Ah] [ebp-6h]

  result = _AssociationTypeToRegistrationCategoryNameNoAlloc((int)a4, &lpSubKey);
  if ( result >= 0 )
  {
    v17 = a2;
    v8 = RegOpenKeyExW(a1, lpSubKey, 0, 0x20019u, &phkResult);
    v9 = v8;
    v10 = v8 < 0;
    if ( v8 > 0 )
    {
      v9 = (unsigned __int16)v8 | 0x80070000;
      v10 = 1;
    }
    if ( v10 )
    {
      return v9 != -2147024894 ? v9 : 0;
    }
    else
    {
      v16 = a3;
      v11 = 0;
      do
      {
        cchValueName = 260;
        lpSubKey = (LPCWSTR)80;
        v12 = v11++;
        v13 = RegEnumValueW(phkResult, v12, ValueName, &cchValueName, 0, &Type, (LPBYTE)Data, (LPDWORD)&lpSubKey);
        v14 = v13;
        v15 = v13 < 0;
        if ( v13 > 0 )
        {
          v14 = (unsigned __int16)v13 | 0x80070000;
          v15 = 1;
        }
        if ( !v15 && Type == 1 )
        {
          ValueName[259] = 0;
          v24 = 0;
          v14 = _SetAssociation(a4, Data, v16, v17);
        }
      }
      while ( v14 >= 0 );
      RegCloseKey(phkResult);
      return v14 != -2147024637 ? v14 : 0;
    }
  }
  return result;
}
