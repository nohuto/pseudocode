/*
 * XREFs of ?IUnknown_SetViewSQMInfo@@YGXPAUIUnknown@@K@Z @ 0x69C0D953
 * Callers:
 *     ?ViewControlClick@@YGXPAUIFolderView2@@@Z @ 0x69BADE82 (-ViewControlClick@@YGXPAUIFolderView2@@@Z.c)
 *     ?_MouseWheel@@YGJPAUIUnknown@@H@Z @ 0x69BAE7FE (-_MouseWheel@@YGJPAUIUnknown@@H@Z.c)
 *     ?_OnCommand@CViewSlider@@AAEJIJ@Z @ 0x69BAEA41 (-_OnCommand@CViewSlider@@AAEJIJ@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AAEJHHPAH@Z @ 0x69BAF916 (-_UpdatePosition@CViewSlider@@AAEJHHPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall IUnknown_SetViewSQMInfo(_DWORD **a1, int a2)
{
  void *v3; // [esp+8h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_f6b2a97c_4b90_499c_84ca_2ba6dfccb8ef,
         &v3) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
}
