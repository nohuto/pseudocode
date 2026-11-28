/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100D4D09
 * Callers:
 *     _lambda_0977243bea4f39b7edb18907775748fa_::operator() @ 0x100D4BB4 (_lambda_0977243bea4f39b7edb18907775748fa_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x100D4CD6 (--0Iterator@-$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V-$ComPtr@UIRudeWindowManagerEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::GetCurrentObject(
        _DWORD *this)
{
  int *v2; // ebx
  int v3; // ecx
  int v4; // ecx
  void *result; // eax
  CGITCallbackArray *v6; // esi
  int (__stdcall *v7)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // eax
  unsigned int v8; // [esp-Ch] [ebp-1Ch]
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h]

  v2 = this + 1;
  v3 = this[1];
  if ( v3 )
  {
    *v2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  while ( 1 )
  {
    v4 = this[2];
    result = (void *)*this;
    if ( *this >= *(_DWORD *)(v4 + 4) )
      break;
    v6 = *(CGITCallbackArray **)v4;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v2);
    v8 = *this;
    v7 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v6 + 16);
    result = (void *)(v7 == CGITCallbackArray::GetAt
                    ? CGITCallbackArray::GetAt(v6, v8, &_GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f, (void **)v2)
                    : ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, int *))v7)(
                        v7,
                        v6,
                        v8,
                        &_GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f,
                        v2));
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", result, v9, v10, v11);
    ++*this;
  }
  return result;
}
