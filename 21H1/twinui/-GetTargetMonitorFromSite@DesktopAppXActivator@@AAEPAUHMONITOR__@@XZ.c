/*
 * XREFs of ?GetTargetMonitorFromSite@DesktopAppXActivator@@AAEPAUHMONITOR__@@XZ @ 0x101E34AC
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

IUnknown *__thiscall DesktopAppXActivator::GetTargetMonitorFromSite(DesktopAppXActivator *this)
{
  IUnknown *v1; // edi
  RTL_SRWLOCK *v2; // ecx
  RTL_SRWLOCK v3; // eax
  int (__stdcall *v4)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  bool v5; // bl
  void *ppvOut; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+18h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v1 = 0;
  ppvOut = 0;
  v9 = 1;
  v2 = (RTL_SRWLOCK *)((char *)this + 4);
  v3.Ptr = v2->Ptr;
  punk[0] = 0;
  v4 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v3.Ptr + 4);
  if ( v4 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v2, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
  else
    ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v4)(
      v4,
      v2,
      &_GUID_00000000_0000_0000_c000_000000000046,
      punk);
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v5 = IUnknown_QueryService(
         punk[0],
         &_GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3,
         &_GUID_266fbc7e_490d_46ed_a96b_2274db252003,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)punk);
  if ( v5 )
  {
    punk[0] = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, IUnknown **))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           punk) >= 0 )
      v1 = punk[0];
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v1;
}
