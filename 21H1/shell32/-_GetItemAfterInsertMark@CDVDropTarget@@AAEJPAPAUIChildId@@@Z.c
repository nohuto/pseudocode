/*
 * XREFs of ?_GetItemAfterInsertMark@CDVDropTarget@@AAEJPAPAUIChildId@@@Z @ 0x69A4CA86
 * Callers:
 *     ?Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3DDD3 (-Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDVDropTarget::_GetItemAfterInsertMark(CDVDropTarget *this, struct IChildId **a2)
{
  int v2; // esi
  void *v4[2]; // [esp+8h] [ebp-Ch] BYREF

  *a2 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 130) + 76))(
         *(_DWORD *)(**((_DWORD **)this + 130) + 76),
         *((_DWORD *)this + 130),
         v4);
  if ( v2 >= 0 )
  {
    if ( v4[0] )
      v2 = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, struct IChildId **))(*(_DWORD *)v4[0] + 36))(
             *(_DWORD *)(*(_DWORD *)v4[0] + 36),
             v4[0],
             dword_698477A8,
             &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a2);
    else
      v2 = -2147467259;
    SafeRelease<IFolderFilter>((int *)v4);
  }
  return v2;
}
