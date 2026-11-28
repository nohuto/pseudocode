/*
 * XREFs of ?OnSelectionContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A438B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QAE@XZ @ 0x69959FDC (--1CAutoWaitCursor@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AAEHXZ @ 0x69A418A5 (-IsSafeToDefaultVerb@CDefView@@AAEHXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z @ 0x69C069E7 (-_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDefView::OnSelectionContextMenu(struct IUnknown **this, const struct tagPOINT *a2)
{
  CDefView *v2; // esi
  HCURSOR v4[2]; // [esp+10h] [ebp-1Ch] BYREF
  struct IUnknown *v5; // [esp+18h] [ebp-14h] BYREF
  int v6; // [esp+28h] [ebp-4h]

  v2 = (CDefView *)(this - 44);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)(this - 44)) )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v4, *(this - 25));
    v6 = 0;
    CDefView::_CreateSelectionContextMenu(v2, 0, &_GUID_000214e4_0000_0000_c000_000000000046, (void **)&v5);
    v6 = -1;
    CAutoWaitCursor::~CAutoWaitCursor(v4);
    if ( v5 )
    {
      CDefView::_DoContextMenuPopup(v2, v5, 0x90u, *a2);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v5->Release)(v5->Release, v5);
    }
  }
  return 0;
}
