/*
 * XREFs of ?GetSQMIDForFolderTypeKind@SQM@@YGIABU_GUID@@@Z @ 0x69CB8C1E
 * Callers:
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z @ 0x69AE181C (-FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z @ 0x69AE18C9 (-FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall SQM::GetSQMIDForFolderTypeKind(_QWORD *ecx0)
{
  int v1; // edi
  const WCHAR *v2; // eax
  int v3; // ebx
  unsigned int v4; // esi
  LPWSTR v6; // [esp+10h] [ebp-10h]
  void *v7; // [esp+14h] [ebp-Ch] BYREF
  LPWSTR pszPath; // [esp+18h] [ebp-8h] BYREF

  v1 = -1;
  if ( SHGetFolderTypeDescription(ecx0, (int)&_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (int)&v7) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, LPWSTR *))(*(_DWORD *)v7 + 24))(
           *(_DWORD *)(*(_DWORD *)v7 + 24),
           v7,
           &pszPath) >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v2 = pszPath;
      v3 = -1;
      v6 = pszPath;
      v4 = 0;
      do
      {
        if ( v4 >= 18 )
          break;
        if ( !StrCmpICW(v2, (&off_6982ADF8)[v4]) )
          v3 = dword_6982ADFC[v4];
        v2 = v6;
        v4 += 2;
      }
      while ( v3 == -1 );
      v1 = v3;
      CoTaskMemFree(pszPath);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v1;
}
