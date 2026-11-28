/*
 * XREFs of ??R_lambda_f2f1ec438f92b4d7225219722568e6b2_@@QEBAXXZ @ 0x18013C80C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f2f1ec438f92b4d7225219722568e6b2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180143530 (-Run@-$CTaskWrapper@V_lambda_f2f1ec438f92b4d7225219722568e6b2_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18002377C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DBADC (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801360FC (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01@@Z @ 0x18013BDE4 (--$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01.c)
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x18013C5AC (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 */

__int64 __fastcall _lambda_f2f1ec438f92b4d7225219722568e6b2_::operator()(__int64 a1)
{
  CActivationErrorPopupHost *v2; // rax
  int v3; // ecx
  CActivationErrorPopupHost *v4; // rax
  __int64 v5; // rbx
  IUnknown *v6; // rbx
  __int64 *v7; // rax
  __int64 v9; // [rsp+30h] [rbp+10h] BYREF
  CActivationErrorPopupHost *v10; // [rsp+38h] [rbp+18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v9);
  v9 = 0LL;
  v2 = (CActivationErrorPopupHost *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( v2 )
  {
    v4 = CActivationErrorPopupHost::CActivationErrorPopupHost(v2);
    v10 = v4;
    v5 = (__int64)v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 2) + 8LL))((__int64)v4 + 16);
    v9 = v5;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v10);
    v3 = 0;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v10);
    v3 = -2147024882;
  }
  **(_DWORD **)(a1 + 16) = v3;
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v10 = *(CActivationErrorPopupHost **)(a1 + 8);
    v6 = (IUnknown *)((v9 + 16) & -(__int64)(v9 != 0));
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((__int64 **)&v10);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<IActivationErrorPopup>(v6, (IAgileReference **)v7);
  }
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v9);
}
