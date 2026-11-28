/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UAGJPBG_NPAPAUIMiracastConnection@@@Z @ 0x103722B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ??$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@Z @ 0x1037078A (--$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@-$EventSource@UIDevicesCharmProjectionM.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PAUIUnknown@@AAPBG@Details@WRL@Microsoft@@YGJPAPAVMiracastConnection@@$$QAPAUIUnknown@@AAPBG@Z @ 0x10370A5D (--$MakeAndInitialize@VMiracastConnection@@V1@PAUIUnknown@@AAPBG@Details@WRL@Microsoft@@YGJPAPAVM.c)
 *     ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6 (-StartConnection@MiracastConnection@@QAEX_N@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z @ 0x10372C49 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z.c)
 */

int __stdcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        const unsigned __int16 *a2,
        bool a3,
        struct IMiracastConnection **a4)
{
  struct IMiracastConnection **v4; // ebx
  PVOID *v5; // eax
  int v6; // esi
  struct IUnknown *v8; // [esp+Ch] [ebp-Ch] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-8h] BYREF
  struct MiracastConnection *v10; // [esp+14h] [ebp-4h] BYREF

  v4 = a4;
  if ( a4 )
    *a4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      42,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      a2);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 44) || *((_DWORD *)this + 14) )
  {
    v6 = -2147483634;
  }
  else
  {
    v10 = 0;
    v8 = (struct IUnknown *)this;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const * &>(
           &v10,
           &v8,
           &a2);
    if ( v6 >= 0 )
    {
      if ( v4 )
        v6 = (**(int (__thiscall ***)(_DWORD, struct MiracastConnection *, GUID *, struct IMiracastConnection **))v10)(
               **(_DWORD **)v10,
               v10,
               &_GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
               v4);
      if ( v6 >= 0 )
      {
        DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, v10);
        MiracastConnection::StartConnection(*((MiracastConnection **)this + 14), a3);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 >= 0 )
  {
    if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_(43, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v5[24], (int)v5[25]);
    LOBYTE(v8) = 0;
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_ef9e6e6a9e69ed28ef11045262937e1d_>(
      (int)this + 32,
      (int)v8);
  }
  return v6;
}
