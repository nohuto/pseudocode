/*
 * XREFs of ?_GetContextMenuFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A4C154
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x699277EF (-_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x6996D0D6 (-_GetShellItemArrayFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z @ 0x69A4D495 (-_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CDefView::_GetContextMenuFromObjectCollection(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  int UIObjectFromItemArray; // edi
  void *v7; // [esp+18h] [ebp-18h] BYREF
  void *v8[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v9; // [esp+2Ch] [ebp-4h]

  v7 = 0;
  *a4 = 0;
  v9 = 0;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 77))(
         ***((_DWORD ***)this + 77),
         *((_DWORD *)this + 77),
         &_GUID_47d9e2b2_cbb3_4fe3_a925_f49978685982,
         &v7) < 0 )
  {
    UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(this, a2, 0, a3, a4);
  }
  else
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                              this,
                              a2,
                              &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                              v8);
    if ( UIObjectFromItemArray >= 0 )
      UIObjectFromItemArray = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void *, _DWORD, const struct _GUID *, void **))(*(_DWORD *)v7 + 12))(
                                *(_DWORD *)(*(_DWORD *)v7 + 12),
                                v7,
                                *((_DWORD *)this + 88),
                                v8[0],
                                0,
                                a3,
                                a4);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  v9 = 2;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return UIObjectFromItemArray;
}
