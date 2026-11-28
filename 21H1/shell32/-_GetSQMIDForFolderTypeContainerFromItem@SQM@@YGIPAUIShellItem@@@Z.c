/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z @ 0x69CB8DD6
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8BAE (-GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698CA40F (-GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x69BD91CD (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?_IsFilteredSet@SQM@@YGHPAUIShellItem@@@Z @ 0x69CB8EEA (-_IsFilteredSet@SQM@@YGHPAUIShellItem@@@Z.c)
 */

int __thiscall SQM::_GetSQMIDForFolderTypeContainerFromItem(IUnknown *ecx0)
{
  int v2; // ebx
  LPWSTR ExtensionW; // eax
  unsigned int v4; // edi
  const WCHAR *v5; // esi
  SQM *v7; // [esp+0h] [ebp-30h]
  const struct _GUID *v8; // [esp+0h] [ebp-30h]
  struct IShellItem *v9; // [esp+4h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-2Ch]
  void *v12; // [esp+14h] [ebp-1Ch] BYREF
  LPCWSTR pszPath; // [esp+18h] [ebp-18h] BYREF
  struct _GUID v14; // [esp+1Ch] [ebp-14h] BYREF
  int savedregs; // [esp+30h] [ebp+0h] BYREF

  v2 = 3;
  if ( SQM::_IsFilteredSet(v7, v9) )
    return 7;
  if ( GetShellFolderTypeFromItem(ecx0, (ITEMIDLIST *)&v14) >= 0
    && _GetOrCreateFolderTypeDescription(&v12, &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v14, v8, v10) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, LPCWSTR *))(*(_DWORD *)v12 + 24))(
           *(_DWORD *)(*(_DWORD *)v12 + 24),
           v12,
           &pszPath) >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v4 = 0;
      if ( ExtensionW && *ExtensionW )
        v5 = ExtensionW + 1;
      else
        v5 = pszPath;
      v2 = -1;
      do
      {
        if ( v4 >= 12 )
          break;
        if ( !StrCmpICW(v5, (&off_6982ADC8)[v4]) )
          v2 = dword_6982ADCC[v4];
        v4 += 2;
      }
      while ( v2 == -1 );
      if ( v2 == -1 )
        v2 = 5;
      if ( (v2 == 5 || v2 == 3) && IsItemUnderStorageProvider((int)L"SkyDrive", (int)ecx0, (int)&savedregs) )
        v2 = 8;
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v2;
}
