/*
 * XREFs of _lambda_f246322274cef9b6424bb489b3137de7_::operator() @ 0x103773FD
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f246322274cef9b6424bb489b3137de7___::Run @ 0x103796A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f246322274cef9b6424bb489b3137de7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_f246322274cef9b6424bb489b3137de7_::operator()(CMarshaledInterface *this)
{
  void *v3; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v3);
  if ( CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface::CMarshalStream **)this,
         &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &v3,
         0) >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD, void *))(**((_DWORD **)this + 1) + 24))(
      *(_DWORD *)(**((_DWORD **)this + 1) + 24),
      *((_DWORD *)this + 1),
      v3);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v3);
}
