/*
 * XREFs of ?_EnsureToastInfo@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1036B7B0
 * Callers:
 *     ?HandleErrorOrCrash@CRunningShareUI@@UAGJABURUNNING_SHARE_INFO@@@Z @ 0x1036B590 (-HandleErrorOrCrash@CRunningShareUI@@UAGJABURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?Initialize@ErrorToastInfo@@QAEJABU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@PAVCRunningShareUI@@@Z @ 0x1036B703 (-Initialize@ErrorToastInfo@@QAEJABU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000.c)
 */

int __thiscall CRunningShareUI::_EnsureToastInfo(void *this, int a2)
{
  int v2; // esi
  GUID *v3; // eax
  int result; // eax
  PTP_TIMER ThreadpoolTimer; // eax
  bool v6; // sf

  v2 = (int)this + (a2 != 1 ? 0x50 : 0) + 32;
  if ( *(_DWORD *)(v2 + 8) )
    goto LABEL_5;
  v3 = &CLSID_ShareFlow;
  if ( a2 != 1 )
    v3 = &CLSID_DevicesFlow;
  result = ErrorToastInfo::Initialize((_DWORD *)v2, v3, a2, (int)this);
  if ( result >= 0 )
  {
LABEL_5:
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_6742ee1be39091a8be62ae418c38bca5_::_lambda_invoker_stdcall_,
                        *(PVOID *)(v2 + 8),
                        0);
    *(_DWORD *)(v2 + 4) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      v6 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v6 = result < 0;
      }
      if ( !v6 )
        return -2147467259;
    }
  }
  return result;
}
