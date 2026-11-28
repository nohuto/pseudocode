/*
 * XREFs of ?_GetNewFileInfoForNewObjectInfo@@YGXPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z @ 0x69C7AD71
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO@@@Z @ 0x69C7AFB9 (-_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x6992B9A5 (-SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHExtCoCreateInstanceString@20 @ 0x69ABF3B4 (_SHExtCoCreateInstanceString@20.c)
 */

void __fastcall _GetNewFileInfoForNewObjectInfo(int a1, int a2)
{
  HKEY *v3; // edi
  HKEY v4; // ecx
  int v5; // ecx
  int v6; // ecx
  BYTE *v7; // eax
  SIZE_T v8; // [esp-4h] [ebp-22Ch]
  unsigned __int16 *v9; // [esp+0h] [ebp-228h]
  void **v10; // [esp+0h] [ebp-228h]
  void **v11; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-228h]
  unsigned int v13; // [esp+4h] [ebp-224h]
  unsigned int *v14; // [esp+4h] [ebp-224h]
  unsigned int *v15; // [esp+4h] [ebp-224h]
  unsigned int *v16; // [esp+4h] [ebp-224h]
  unsigned int *v17; // [esp+4h] [ebp-224h]
  DWORD cbData; // [esp+10h] [ebp-218h] BYREF
  DWORD Type; // [esp+14h] [ebp-214h] BYREF
  WCHAR pvData[262]; // [esp+18h] [ebp-210h] BYREF

  v3 = (HKEY *)(a2 + 28);
  if ( *(_DWORD *)(a2 + 28) || !RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)(a1 + 660), 0, 0x20019u, (PHKEY)(a2 + 28)) )
  {
    v4 = *v3;
    cbData = 0;
    if ( !SHRegGetStringEx(0, v4, (const WCHAR *)&stru_698979E4, 2u, pvData, 0x104u, v9, v13) )
      SHExtCoCreateInstanceString(pvData, v5, &_GUID_01b8912e_05cd_4eb2_8b4b_9112e8c2a8be, (LPVOID *)(a2 + 32));
    if ( SHRegAllocData(0, *v3, L"FileName", 2u, (unsigned __int16 *)(a2 + 4), v5, v10, v14) )
    {
      if ( SHRegAllocData(0, *v3, (const WCHAR *)&stru_69888E7C, 2u, (unsigned __int16 *)(a2 + 4), v6, v11, v15) )
      {
        if ( RegQueryValueExA(*v3, "Data", 0, &Type, 0, &cbData) || !cbData )
        {
          if ( SHRegValueExists(L"NullFile", *v3, 0, (const unsigned __int16 *)HIDWORD(v8), v16) )
          {
            *(_DWORD *)a2 = 3;
          }
          else if ( SHRegValueExists(L"Directory", *v3, 0, v12, v17) )
          {
            *(_DWORD *)a2 = 5;
          }
        }
        else
        {
          LODWORD(v8) = cbData;
          v7 = (BYTE *)CoTaskMemAlloc(v8);
          *(_DWORD *)(a2 + 4) = v7;
          if ( v7 )
          {
            *(_DWORD *)(a2 + 8) = cbData;
            *(_DWORD *)a2 = 1;
            RegQueryValueExA(*v3, "Data", 0, &Type, v7, &cbData);
            if ( Type == 1 )
              --*(_DWORD *)(a2 + 8);
          }
        }
      }
      else
      {
        *(_DWORD *)a2 = 4;
      }
    }
    else
    {
      *(_DWORD *)a2 = 2;
    }
  }
}
