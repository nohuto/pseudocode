/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100E3A54
 * Callers:
 *     _lambda_339b9bc9dde5a63317b0f34d5b0786c2_::operator() @ 0x100E3924 (_lambda_339b9bc9dde5a63317b0f34d5b0786c2_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x100E3A21 (--0Iterator@-$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V-$ComPtr@UIGlobalRudeWind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__usercall details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::GetCurrentObject@<eax>(
        _DWORD *a1@<ecx>,
        unsigned int a2@<ebx>)
{
  int *v3; // edi
  int v4; // ecx
  void *result; // eax
  CGITCallbackArray *v6; // ebx
  int (__stdcall *v7)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // eax
  unsigned int v8; // [esp-10h] [ebp-1Ch]
  unsigned int v9; // [esp-4h] [ebp-10h]
  const char *v10; // [esp+0h] [ebp-Ch]
  int v11; // [esp+4h] [ebp-8h]

  v3 = a1 + 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a1 + 1);
  v4 = a1[2];
  result = (void *)*a1;
  if ( *a1 < *(_DWORD *)(v4 + 4) )
  {
    v9 = a2;
    do
    {
      v6 = *(CGITCallbackArray **)v4;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v3);
      v8 = *a1;
      v7 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v6 + 16);
      if ( v7 == CGITCallbackArray::GetAt )
        result = (void *)CGITCallbackArray::GetAt(v6, v8, &_GUID_22ba7cc0_8e75_484f_844e_0b6d74105413, (void **)v3);
      else
        result = (void *)((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, int *))v7)(
                           v7,
                           v6,
                           v8,
                           &_GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
                           v3);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h",
        result,
        v9,
        v10,
        v11);
      ++*a1;
      v4 = a1[2];
      result = (void *)*a1;
    }
    while ( *a1 < *(_DWORD *)(v4 + 4) );
  }
  return result;
}
