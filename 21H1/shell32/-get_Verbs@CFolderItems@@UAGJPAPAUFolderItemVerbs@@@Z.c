/*
 * XREFs of ?get_Verbs@CFolderItems@@UAGJPAPAUFolderItemVerbs@@@Z @ 0x69CCD120
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z @ 0x69CC769C (-CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IAEJABU_GUID@@PAPAX@Z @ 0x69CCCD20 (-_GetUIObjectOf@CFolderItems@@IAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CFolderItems::get_Verbs(const struct _GUID *ecx0, CFolderItems *this, struct FolderItemVerbs **a3)
{
  int v4; // edi
  HRESULT v5; // edi
  int v6; // eax
  void *v7; // [esp+8h] [ebp-8h] BYREF

  if ( !a3 )
    return -2147024809;
  *a3 = 0;
  v4 = *((_DWORD *)this + 10);
  if ( v4 )
    v5 = *(_DWORD *)(v4 + 12) != 0 ? 0x80070005 : 0;
  else
    v5 = -2147418113;
  if ( v5 >= 0 )
  {
    v5 = 1;
    if ( CFolderItems::_GetUIObjectOf(this, (void **)this, 1u, ecx0, &v7) >= 0 )
    {
      v5 = CFolderItemVerbs_Create((struct IContextMenu *)v7, (void **)a3);
      if ( v5 >= 0 )
      {
        v6 = *((_DWORD *)this + 10);
        if ( v6 )
          IUnknown_SetSite((IUnknown *)*a3, *(IUnknown **)(v6 + 44));
        else
          v5 = -2147418113;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return v5;
}
