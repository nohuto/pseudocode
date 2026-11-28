/*
 * XREFs of _lambda_392e3815c39d65a0ced59279f287ba5c_::operator() @ 0x1035D167
 * Callers:
 *     UIThreadInvoker::InvokeHelper__lambda_392e3815c39d65a0ced59279f287ba5c___::Invoke @ 0x1035D440 (UIThreadInvoker--InvokeHelper__lambda_392e3815c39d65a0ced59279f287ba5c___--Invoke.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IAEKXZ @ 0x101202E5 (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QAEJABU_GUID@@PAPAX@Z @ 0x1035D363 (-AutoQueryInterface@CAgileObjectContainer@@QAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall lambda_392e3815c39d65a0ced59279f287ba5c_::operator()(void *this)
{
  void *v3; // [esp+8h] [ebp-8h] BYREF
  void *v4; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v3);
  if ( CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface::CMarshalStream **)this + 1,
         &_GUID_00000000_0000_0000_c000_000000000046,
         &v3,
         0) >= 0 )
  {
    v4 = 0;
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((int *)&v4);
    if ( CAgileObjectContainer::AutoQueryInterface(
           *(CAgileObjectContainer **)(*(_DWORD *)this + 72),
           (const struct _GUID *)&v4,
           &v4) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, void *, _DWORD, bool, _DWORD))(*(_DWORD *)v4 + 12))(
        *(_DWORD *)(*(_DWORD *)v4 + 12),
        v4,
        v3,
        *((_DWORD *)this + 2),
        *((_DWORD *)this + 3) == 1,
        *((_DWORD *)this + 4));
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((int *)&v4);
  }
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v3);
}
