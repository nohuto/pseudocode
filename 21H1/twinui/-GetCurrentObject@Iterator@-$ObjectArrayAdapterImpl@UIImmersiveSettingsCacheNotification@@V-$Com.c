/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x10356BC1
 * Callers:
 *     _lambda_5d3079ce74bcf7bd2739b44f0860f643_::operator() @ 0x103569F0 (_lambda_5d3079ce74bcf7bd2739b44f0860f643_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::GetCurrentObject(
        _DWORD *this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, _DWORD, GUID *, _DWORD *); // edi
  void *result; // eax
  _DWORD *v5; // ecx
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  void *retaddr; // [esp+14h] [ebp+4h]

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
  while ( 1 )
  {
    v5 = (_DWORD *)this[2];
    result = (void *)*this;
    if ( *this >= v5[1] )
      break;
    v2 = *v5;
    v3 = *(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)*v5 + 16);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
    result = (void *)v3(v3, v2, *this, &_GUID_0b40e4e6_2749_461f_9a84_29491c297f86, this + 1);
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
  }
  return result;
}
