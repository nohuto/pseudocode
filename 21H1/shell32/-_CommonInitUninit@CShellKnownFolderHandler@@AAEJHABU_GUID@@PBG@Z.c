/*
 * XREFs of ?_CommonInitUninit@CShellKnownFolderHandler@@AAEJHABU_GUID@@PBG@Z @ 0x69B318ED
 * Callers:
 *     ?FolderCreated@CShellKnownFolderHandler@@UAGJABU_GUID@@PBG@Z @ 0x69B31890 (-FolderCreated@CShellKnownFolderHandler@@UAGJABU_GUID@@PBG@Z.c)
 *     ?FolderRemoved@CShellKnownFolderHandler@@UAGJABU_GUID@@PBG@Z @ 0x69B318B0 (-FolderRemoved@CShellKnownFolderHandler@@UAGJABU_GUID@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _GetCachedIniForFolder@16 @ 0x69A6489F (_GetCachedIniForFolder@16.c)
 */

int __thiscall CShellKnownFolderHandler::_CommonInitUninit(
        CShellKnownFolderHandler *this,
        int a2,
        const struct _GUID *a3,
        ITEMIDLIST *a4)
{
  const struct _GUID *v5; // [esp+0h] [ebp-74h]
  const struct _GUID *v6; // [esp+4h] [ebp-70h]
  struct _GUID v7; // [esp+10h] [ebp-64h] BYREF
  int v8; // [esp+70h] [ebp-4h]

  if ( IsEqualGUID(v5, v6) && a2 )
  {
    v7.Data1 = 0;
    v8 = 0;
    if ( GetCachedIniForFolder(0, 0, a4, &v7) >= 0 )
    {
      StringFromGUID2(&CLSID_RecentDocumentsFolder, &v7.Data2, 39);
      (*(void (__thiscall **)(_DWORD, unsigned int, const wchar_t *, const WCHAR *, _DWORD, unsigned __int16 *))(*(_DWORD *)v7.Data1 + 40))(
        *(_DWORD *)(*(_DWORD *)v7.Data1 + 40),
        v7.Data1,
        L".ShellClassInfo",
        L"CLSID",
        0,
        &v7.Data2);
    }
    v8 = 1;
    if ( v7.Data1 )
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v7.Data1 + 8))(
        *(_DWORD *)(*(_DWORD *)v7.Data1 + 8),
        v7.Data1);
  }
  return 0;
}
