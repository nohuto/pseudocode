/*
 * XREFs of CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_dc63440da40ed0c0be0873d0b8987a92___ @ 0x69D0E397
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_dc63440da40ed0c0be0873d0b8987a92___ @ 0x69D0E2FD (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_cons.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_dc63440da40ed0c0be0873d0b8987a92__const_&__1_IPopupWindow___IPopupCommand_____lambda_dc63440da40ed0c0be0873d0b8987a92__const_&_ @ 0x69D0E2B7 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_69D0E2B7.c)
 *     ?RuntimeClassInitialize@CBaseCommandHandler@@QAEJPAXII@Z @ 0x69D0E727 (-RuntimeClassInitialize@CBaseCommandHandler@@QAEJPAXII@Z.c)
 */

int __thiscall CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_dc63440da40ed0c0be0873d0b8987a92___(
        CBaseCommandHandler *this,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4)
{
  int *v5; // eax
  void *v6; // ecx
  int v7; // esi
  int v8; // eax
  int v9; // eax
  int v11; // [esp+8h] [ebp-4h] BYREF

  v5 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_dc63440da40ed0c0be0873d0b8987a92__const____1_IPopupWindow___IPopupCommand_____lambda_dc63440da40ed0c0be0873d0b8987a92__const___(
         &v11,
         a4);
  v7 = *v5;
  *v5 = 0;
  v8 = v11;
  if ( v11 )
  {
    v11 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(v8);
  }
  v9 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = v7;
  if ( v9 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    v7 = *((_DWORD *)this + 7);
  }
  if ( v7 )
    return CBaseCommandHandler::RuntimeClassInitialize(this, v6, a2, a3);
  else
    return -2147024882;
}
