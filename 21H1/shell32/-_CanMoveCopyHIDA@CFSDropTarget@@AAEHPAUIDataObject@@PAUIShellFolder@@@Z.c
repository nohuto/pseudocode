/*
 * XREFs of ?_CanMoveCopyHIDA@CFSDropTarget@@AAEHPAUIDataObject@@PAUIShellFolder@@@Z @ 0x69C08CF1
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanDestTransferHIDA@CFSDropTarget@@AAEHPAUIShellFolder@@@Z @ 0x69C08C95 (-_CanDestTransferHIDA@CFSDropTarget@@AAEHPAUIShellFolder@@@Z.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AAEHPAUIDataObject@@@Z @ 0x69C08D71 (-_CanSourceTransferHIDA@CFSDropTarget@@AAEHPAUIDataObject@@@Z.c)
 */

BOOL __thiscall CFSDropTarget::_CanMoveCopyHIDA(CFSDropTarget *this, struct IDataObject *a2, struct IShellFolder *a3)
{
  int v3; // edi
  CFSDropTarget *v4; // ecx
  CFSDropTarget *v5; // ecx
  unsigned int v7[5]; // [esp+Ch] [ebp-18h] BYREF

  v3 = 0;
  if ( a2 )
  {
    v7[3] = -1;
    LOWORD(v7[0]) = word_69D42806;
    v7[1] = 0;
    v7[2] = 1;
    v7[4] = 1;
    if ( !((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *), struct IDataObject *, unsigned int *))a2->QueryGetData)(
            a2->QueryGetData,
            a2,
            v7) )
    {
      if ( CFSDropTarget::_CanDestTransferHIDA(v4, a3) )
        return CFSDropTarget::_CanSourceTransferHIDA(v5, a2) != 0;
    }
  }
  return v3;
}
