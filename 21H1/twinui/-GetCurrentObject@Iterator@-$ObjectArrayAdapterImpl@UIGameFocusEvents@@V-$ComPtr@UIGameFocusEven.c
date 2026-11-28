/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x101DA3DB
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x101D8309 (--0Iterator@-$ObjectArrayAdapterImpl@UIGameFocusEvents@@V-$ComPtr@UIGameFocusEvents@@@WRL@Micros.c)
 *     _lambda_d667b5498ea8b506ccba4021e14ffdae_::operator() @ 0x101D899B (_lambda_d667b5498ea8b506ccba4021e14ffdae_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__usercall details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::Iterator::GetCurrentObject@<eax>(
        _DWORD *a1@<ecx>,
        unsigned int a2@<edi>)
{
  int *v3; // esi
  int *v4; // ecx
  void *result; // eax
  int v6; // edi
  unsigned int v7; // [esp-4h] [ebp-Ch]
  const char *v8; // [esp+0h] [ebp-8h]
  int v9; // [esp+4h] [ebp-4h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v3 = a1 + 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a1 + 1);
  v4 = (int *)a1[2];
  result = (void *)*a1;
  if ( *a1 < (unsigned int)v4[1] )
  {
    v7 = a2;
    do
    {
      v6 = *v4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
      result = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)v6 + 16))(
                         *(_DWORD *)(*(_DWORD *)v6 + 16),
                         v6,
                         *a1,
                         &_GUID_dbd067a5_c4cd_4981_be78_82a9318ca7f6,
                         a1 + 1);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h",
        result,
        v7,
        v8,
        v9);
      ++*a1;
      v3 = a1 + 1;
      v4 = (int *)a1[2];
      result = (void *)*a1;
    }
    while ( *a1 < (unsigned int)v4[1] );
  }
  return result;
}
