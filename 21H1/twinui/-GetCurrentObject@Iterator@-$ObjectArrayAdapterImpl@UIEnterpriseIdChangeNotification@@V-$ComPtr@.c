/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x10355BF7
 * Callers:
 *     _lambda_38c41f0111cb638220be7dc3fbaadbac_::operator() @ 0x103558CA (_lambda_38c41f0111cb638220be7dc3fbaadbac_--operator().c)
 *     _lambda_a0ebd49bdd18badb92ae704ae5bda2b1_::operator() @ 0x103559F6 (_lambda_a0ebd49bdd18badb92ae704ae5bda2b1_--operator().c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UAGJPAUHWND__@@@Z @ 0x10355FC0 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(
        _DWORD *this)
{
  int *v2; // esi
  int v3; // edi
  void *result; // eax
  int *v5; // ecx
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  void *retaddr; // [esp+14h] [ebp+4h]

  v2 = this + 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
  while ( 1 )
  {
    v5 = (int *)this[2];
    result = (void *)*this;
    if ( *this >= (unsigned int)v5[1] )
      break;
    v3 = *v5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
    result = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)v3 + 16))(
                       *(_DWORD *)(*(_DWORD *)v3 + 16),
                       v3,
                       *this,
                       &_GUID_374fdd79_cca2_4be4_a49d_0508c29743bc,
                       this + 1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h",
      result,
      v6,
      v7,
      v8);
    ++*this;
    v2 = this + 1;
  }
  return result;
}
