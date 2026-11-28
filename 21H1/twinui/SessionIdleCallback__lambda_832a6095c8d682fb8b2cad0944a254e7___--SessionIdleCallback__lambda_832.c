/*
 * XREFs of SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___::SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___ @ 0x1013D5FF
 * Callers:
 *     Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_____lambda_832a6095c8d682fb8b2cad0944a254e7__&_ @ 0x1013D574 (Microsoft--WRL--Details--Make_SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_____l.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___::SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___(
        _DWORD *this,
        int a2,
        int a3)
{
  int v4; // ecx

  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveSessionIdleNotification>::`vftable';
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  *this = &off_1000D730;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(this + 3), (const struct CMarshaledInterface *)&a2);
  this[4] = a3;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return this;
}
