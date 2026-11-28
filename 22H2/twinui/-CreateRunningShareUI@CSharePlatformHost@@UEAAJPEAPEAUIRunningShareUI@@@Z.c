/*
 * XREFs of ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x1800900F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRunningShareUI@@QEAA@XZ @ 0x1800901D0 (--0CRunningShareUI@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DBADC (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharePlatformHost::CreateRunningShareUI(CSharePlatformHost *this, struct IRunningShareUI **a2)
{
  CRunningShareUI *v3; // rax
  CRunningShareUI *v4; // rbx
  unsigned int v5; // edi
  CRunningShareUI *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = (CRunningShareUI *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CRunningShareUI::CRunningShareUI(v3);
    v5 = (**(__int64 (__fastcall ***)(CRunningShareUI *, GUID *, struct IRunningShareUI **))v4)(
           v4,
           &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931,
           a2);
    (*(void (__fastcall **)(CRunningShareUI *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v7);
    return (unsigned int)-2147024882;
  }
  return v5;
}
