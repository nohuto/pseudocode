/*
 * XREFs of ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18037969C
 * Callers:
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x180379430 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@PEAVCRunningShareUI@@@Z @ 0x1803795A8 (-Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_00.c)
 */

signed int __fastcall CRunningShareUI::_EnsureToastInfo(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  GUID *v5; // rdx
  signed int result; // eax
  PTP_TIMER ThreadpoolTimer; // rax

  v2 = 56LL;
  if ( a2 != 1 )
    v2 = 176LL;
  v4 = a1 + v2;
  if ( *(_QWORD *)(v4 + 16) )
    goto LABEL_7;
  v5 = &CLSID_ShareFlow;
  if ( a2 != 1 )
    v5 = &CLSID_DevicesFlow;
  result = ErrorToastInfo::Initialize(v4, v5, a2, a1);
  if ( result >= 0 )
  {
LABEL_7:
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_,
                        *(PVOID *)(v4 + 16),
                        0LL);
    *(_QWORD *)(v4 + 8) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
