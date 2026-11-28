/*
 * XREFs of _lambda_3642cf737b7feb992a7ac3be765977c1_::operator() @ 0x1033FED7
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3642cf737b7feb992a7ac3be765977c1__&_::Run @ 0x103411F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3642cf737b7feb992a7ac3be765977c1__-_--Run.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_3642cf737b7feb992a7ac3be765977c1_::operator()(CMarshaledInterface *this)
{
  void *v3; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((int **)&v3);
  if ( CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface::CMarshalStream **)this,
         &_GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
         &v3,
         0) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      *((_DWORD *)this + 1));
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((int **)&v3);
}
