/*
 * XREFs of _lambda_11e6c978b369cb44707d5550a92f480c_::operator() @ 0x103A534A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_11e6c978b369cb44707d5550a92f480c___::Run @ 0x103A5850 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_11e6c978b369cb44707d5550a92f480c___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$DoInvoke@V_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@?$EventSource@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@Z @ 0x1030685A (--$DoInvoke@V_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 */

int __thiscall lambda_11e6c978b369cb44707d5550a92f480c_::operator()(CMarshaledInterface::CMarshalStream **this)
{
  bool v2; // bl
  int result; // eax
  int v4; // ecx
  void *v5; // ecx
  int v6; // [esp+10h] [ebp-18h] BYREF
  CMarshaledInterface::CMarshalStream *v7; // [esp+14h] [ebp-14h] BYREF
  void *v8; // [esp+18h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v7 = *this;
  v8 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  v2 = CMarshaledInterface::_Unmarshal(&v7, &_GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, &v8, 0) >= 0;
  v9 = 0;
  result = Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&v7);
  v9 = -1;
  if ( v2 )
  {
    v7 = (CMarshaledInterface::CMarshalStream *)v8;
    v4 = (int)this[1] + 32;
    v6 = 0;
    result = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_3de41f37703f64f4fa08ec387c4e3c32_>(
               v4,
               (int)&v7,
               (int)&v6);
  }
  v5 = v8;
  if ( v8 )
  {
    v8 = 0;
    return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return result;
}
