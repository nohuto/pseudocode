/*
 * XREFs of ?_GetDesktopIni@CFolderCustomize@@AAEJPAPAUICachedPrivateProfile@@@Z @ 0x69AADF6C
 * Callers:
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AAEJPAPAUIPropertyBag@@@Z @ 0x69AADFB1 (-_GetPropBagForDesktopIni@CFolderCustomize@@AAEJPAPAUIPropertyBag@@@Z.c)
 *     ?_SetThumbnail@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE8A0 (-_SetThumbnail@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetCachedIniForFolder@16 @ 0x69A6489F (_GetCachedIniForFolder@16.c)
 */

int __thiscall CFolderCustomize::_GetDesktopIni(CFolderCustomize *this, struct ICachedPrivateProfile **a2)
{
  struct _GUID *v2; // esi
  int result; // eax

  v2 = (struct _GUID *)((char *)this + 1084);
  *a2 = 0;
  if ( *((_DWORD *)this + 271) )
    return (**(int (__thiscall ***)(_DWORD, unsigned int, GUID *, struct ICachedPrivateProfile **))v2->Data1)(
             **(_DWORD **)v2->Data1,
             v2->Data1,
             &_GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a2);
  result = GetCachedIniForFolder(0, *((LPCITEMIDLIST *)this + 3), 0, v2);
  if ( result >= 0 )
    return (**(int (__thiscall ***)(_DWORD, unsigned int, GUID *, struct ICachedPrivateProfile **))v2->Data1)(
             **(_DWORD **)v2->Data1,
             v2->Data1,
             &_GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a2);
  return result;
}
