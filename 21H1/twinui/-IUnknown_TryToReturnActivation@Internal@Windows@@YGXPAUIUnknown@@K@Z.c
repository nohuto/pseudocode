/*
 * XREFs of ?IUnknown_TryToReturnActivation@Internal@Windows@@YGXPAUIUnknown@@K@Z @ 0x10244692
 * Callers:
 *     ?OnViewDestroying@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10244F80 (-OnViewDestroying@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ @ 0x10259AB2 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_98e0adce3de05bfbbb50d4a1f827976f___ @ 0x10243B0E (Windows--Internal--ComTaskPool--QueueTask__lambda_98e0adce3de05bfbbb50d4a1f827976f___.c)
 */

void __thiscall Windows::Internal::IUnknown_TryToReturnActivation(_DWORD **ecx0)
{
  int (__thiscall *v2)(_DWORD, _DWORD **, GUID *, int *); // esi
  int UniqueContext; // eax
  DWORD Parameter[4]; // [esp+10h] [ebp-28h] BYREF
  _DWORD v5[2]; // [esp+20h] [ebp-18h] BYREF
  int v6[3]; // [esp+28h] [ebp-10h] BYREF
  int v7; // [esp+34h] [ebp-4h]

  CRPCTimeout::CRPCTimeout(Parameter, 0);
  v7 = 1;
  v6[0] = 0;
  v2 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**ecx0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v6);
  if ( v2(v2, ecx0, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, v6) >= 0 )
  {
    v5[0] = v6[0];
    v5[1] = 0;
    UniqueContext = SHTaskPoolGetUniqueContext();
    Windows::Internal::ComTaskPool::QueueTask__lambda_98e0adce3de05bfbbb50d4a1f827976f___(UniqueContext, v5);
  }
  LOBYTE(v7) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v6);
  v7 = -1;
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
