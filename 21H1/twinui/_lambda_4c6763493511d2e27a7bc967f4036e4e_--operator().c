/*
 * XREFs of _lambda_4c6763493511d2e27a7bc967f4036e4e_::operator() @ 0x101B3462
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_4c6763493511d2e27a7bc967f4036e4e___1_IPopupWindow___::Invoke @ 0x101B3B50 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupEventHandler--_)(IP_ea_101B3B50.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_4c6763493511d2e27a7bc967f4036e4e_::operator()(_DWORD *this, _DWORD *a2)
{
  int v3; // esi
  CHostExperienceManager *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, CHostExperienceManager **))(*(_DWORD *)*this + 12))(
         *(_DWORD *)(*(_DWORD *)*this + 12),
         *this,
         &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v5);
  if ( v3 >= 0 )
  {
    if ( v5 )
      v3 = ((int (__thiscall *)(int, _DWORD))this[2])(this[1] + this[3], *a2);
    else
      v3 = -2147417848;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v5);
  return v3;
}
