/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITabletModeAvailabilityChangeListener@@V?$ComPtr@UITabletModeAvailabilityChangeListener@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x103B4A33
 * Callers:
 *     _lambda_f7be06b5d7754be163a7d218ad796c02_::operator() @ 0x103B47F6 (_lambda_f7be06b5d7754be163a7d218ad796c02_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall details::ObjectArrayAdapterImpl<ITabletModeAvailabilityChangeListener,Microsoft::WRL::ComPtr<ITabletModeAvailabilityChangeListener>>::Iterator::GetCurrentObject(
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
                       &_GUID_2ec6feac_b62e_4499_a136_ffcba5e05f0b,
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
