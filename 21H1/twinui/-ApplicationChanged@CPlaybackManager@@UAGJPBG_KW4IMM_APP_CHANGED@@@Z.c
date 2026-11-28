/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UAGJPBG_KW4IMM_APP_CHANGED@@@Z @ 0x1033D620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AAEJ_KPAH111@Z @ 0x100C9CA2 (-ComputeAggregateApplicationState@CPlaybackManager@@AAEJ_KPAH111@Z.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AAEJPBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x100C9E9E (-ReportAppInteractivityChange@CPlaybackManager@@AAEJPBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AAE?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x100C9EF8 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AAE-AW4__MIDL___MIDL_itf_playbackmana.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall CPlaybackManager::ApplicationChanged(int a1, int a2, unsigned __int64 a3, int a4)
{
  int v4; // edi
  int v5; // esi
  LPVOID v6; // edi
  int v7; // eax
  CPlaybackManager *v8; // edi
  int v9; // eax
  int v11; // [esp+Ch] [ebp-14h] BYREF
  int v12; // [esp+10h] [ebp-10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+14h] [ebp-Ch] BYREF
  int v14; // [esp+18h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-4h] BYREF

  if ( a4 != 13 && a4 != 14 )
    return 1;
  v4 = a1;
  v5 = 0;
  if ( !*(_BYTE *)(a1 + 88) )
    return 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 60));
  v14 = a1 + 24;
  if ( *(_DWORD *)(a1 + 24) )
    goto LABEL_8;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v5 = CoCreateInstance(
         &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0,
         0x404u,
         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v5 >= 0 )
  {
    v6 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v14);
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           &SID_ImmersiveApplicationArrayService,
           &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           v14);
    v4 = a1;
    v5 = v7;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  if ( v5 >= 0 )
  {
LABEL_8:
    v8 = (CPlaybackManager *)(v4 - 80);
    CPlaybackManager::ComputeAggregateApplicationState(v8, a3, &v14, &v12, &v11, (int *)&ppv);
    if ( a4 == 14 && ppv )
      v5 = -2147467260;
    if ( v5 >= 0 )
    {
      v9 = CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(v8, a4, v12);
      v5 = (int)CPlaybackManager::ReportAppInteractivityChange((int)v8, a2, a3, SHIDWORD(a3), v9);
    }
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v5;
}
