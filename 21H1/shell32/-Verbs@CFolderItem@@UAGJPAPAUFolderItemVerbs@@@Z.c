/*
 * XREFs of ?Verbs@CFolderItem@@UAGJPAPAUFolderItemVerbs@@@Z @ 0x69CC8150
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z @ 0x69CC769C (-CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69CC8323 (-_GetUIObjectOf@CFolderItem@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

HRESULT __userpurge CFolderItem::Verbs@<eax>(
        const struct _GUID *a1@<ecx>,
        struct IUnknown **a2@<edi>,
        CFolderItem *this,
        struct FolderItemVerbs **a4)
{
  int v5; // eax
  HRESULT SafeForScripting; // edi
  void *v8; // [esp+8h] [ebp-8h] BYREF

  if ( !a4 )
    return -2147024809;
  *a4 = 0;
  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  if ( !*((_DWORD *)this + 3)
    || (v5 = *((_DWORD *)this + 11), SafeForScripting = *(_DWORD *)(v5 + 12) != 0 ? 0x80070005 : 0,
                                     !*(_DWORD *)(v5 + 12)) )
  {
    SafeForScripting = 1;
    if ( CFolderItem::_GetUIObjectOf(this, a1, &v8) >= 0 )
    {
      SafeForScripting = CFolderItemVerbs_Create((struct IContextMenu *)v8, (void **)a4);
      if ( SafeForScripting >= 0 && *((_DWORD *)this + 3) )
      {
        SafeForScripting = MakeSafeForScripting(a2);
        if ( SafeForScripting >= 0 )
          IUnknown_SetSite((IUnknown *)*a4, *(IUnknown **)(*((_DWORD *)this + 11) + 44));
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return SafeForScripting;
}
