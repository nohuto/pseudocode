/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___ @ 0x69C4229D
 * Callers:
 *     ??$Callback@UIPopupEventHandler@@VCWakeUI@@PAUIPopupWindow@@@WRL@Microsoft@@YG?AV?$ComPtr@UIPopupEventHandler@@@01@PAVCWakeUI@@P83@AEJPAUIPopupWindow@@@Z@Z @ 0x69C421C8 (--$Callback@UIPopupEventHandler@@VCWakeUI@@PAUIPopupWindow@@@WRL@Microsoft@@YG-AV-$ComPtr@UIPopu.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___(
        _DWORD *this,
        _DWORD *a2)
{
  void *v3; // ecx
  _DWORD *result; // eax

  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::`vftable';
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  result = this;
  this[4] = *a2;
  this[5] = a2[1];
  this[6] = a2[2];
  this[7] = a2[3];
  *this = &off_69824AAC;
  return result;
}
