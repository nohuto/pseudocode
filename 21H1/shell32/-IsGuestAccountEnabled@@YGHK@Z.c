/*
 * XREFs of ?IsGuestAccountEnabled@@YGHK@Z @ 0x69AD79E0
 * Callers:
 *     ?_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z @ 0x6996E3CD (-_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __cdecl IsGuestAccountEnabled()
{
  int v0; // ebx
  int (__thiscall *v1)(_DWORD, LPVOID, int, int *); // esi
  int v3[5]; // [esp-18h] [ebp-48h] BYREF
  LPVOID pv; // [esp+10h] [ebp-20h] BYREF
  HANDLE hObject; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-18h] BYREF
  int v7[5]; // [esp+1Ch] [ebp-14h] BYREF

  v0 = 0;
  if ( CoCreateInstance(&CLSID_LocalUserAccounts, 0, 1u, &_GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &ppv) >= 0 )
  {
    v7[0] = 0;
    v7[4] = 0;
    v1 = *(int (__thiscall **)(_DWORD, LPVOID, int, int *))(*(_DWORD *)ppv + 40);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v7);
    if ( v1(v1, ppv, 501, v7) >= 0 )
    {
      qmemcpy(v3, PKEY_SAM_Name, sizeof(v3));
      if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v3[0],
             v3[1],
             v3[2],
             v3[3],
             v3[4],
             (unsigned __int16 **)&pv) >= 0 )
      {
        if ( LogonUserExExW(pv, L".", &pszSubIdList, 3, 0, 0, &hObject, 0, 0, 0, 0) )
        {
          v0 = 1;
          CloseHandle(hObject);
        }
        CoTaskMemFree(pv);
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v7);
  }
  return v0;
}
