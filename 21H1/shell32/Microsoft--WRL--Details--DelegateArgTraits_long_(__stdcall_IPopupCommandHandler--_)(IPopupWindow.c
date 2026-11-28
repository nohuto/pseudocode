/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ad64a15f7bd396bae3c6ef441a57aad1___1_IPopupWindow___IPopupCommand___::Invoke @ 0x699940E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_ad64a15f7bd396bae3c6ef441a57aad1___1_IPopupWindow___IPopupCommand___::Invoke(
        int a1,
        void *a2,
        int a3)
{
  HWND *v3; // eax

  v3 = *(HWND **)(a1 + 12);
  if ( *v3 && EnableWindow(*v3, 1) )
    **(_DWORD **)(a1 + 12) = 0;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 148))(*(_DWORD *)(*(_DWORD *)a2 + 148), a2);
  return 0;
}
