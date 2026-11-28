/*
 * XREFs of ?get_Self@CFolder@@UAGJPAPAUFolderItem@@@Z @ 0x69CCBF70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     ?_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z @ 0x69CCBD8C (-_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

int __stdcall CFolder::get_Self(CFolder *this, struct FolderItem **a2)
{
  void **v2; // esi
  int SafeForScripting; // ebx
  _WORD *v4; // eax
  const struct _ITEMID_CHILD *ID; // eax
  const struct _ITEMID_CHILD *v7; // [esp+0h] [ebp-18h]
  struct IUnknown **v8; // [esp+0h] [ebp-18h]
  struct FolderItem **v9; // [esp+4h] [ebp-14h]
  struct Folder *v10; // [esp+10h] [ebp-8h] BYREF

  v2 = (void **)a2;
  *a2 = 0;
  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  v4 = (_WORD *)*((_DWORD *)this + 16);
  if ( v4 && *v4 )
  {
    SafeForScripting = CFolder::_ParentFolder(this, (const struct _GUID *)a2, &v10);
    if ( SafeForScripting < 0 )
    {
      *a2 = 0;
      return SafeForScripting;
    }
  }
  else
  {
    v10 = (struct Folder *)this;
    (*(void (__thiscall **)(_DWORD, CFolder *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
    v2 = (void **)a2;
  }
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 16));
  SafeForScripting = CFolderItem_Create(ID, (struct CFolder *)v10, v2, v7, v9);
  if ( SafeForScripting >= 0 && *((_DWORD *)this + 3) )
    SafeForScripting = MakeSafeForScripting(v8);
  ((void (__thiscall *)(ULONG (__stdcall *)(Folder *), struct Folder *))v10->lpVtbl->Release)(v10->lpVtbl->Release, v10);
  return SafeForScripting;
}
