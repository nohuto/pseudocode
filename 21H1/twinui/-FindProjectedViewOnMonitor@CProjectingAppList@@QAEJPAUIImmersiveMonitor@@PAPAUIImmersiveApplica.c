/*
 * XREFs of ?FindProjectedViewOnMonitor@CProjectingAppList@@QAEJPAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z @ 0x1034081B
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10340340 (-DisplaySettingsChange@CProjectionManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByMonitor@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QBEJABVCImmersiveAppFinderByMonitor@@ABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAII@Z @ 0x1033ED39 (--$FindEx@VCImmersiveAppFinderByMonitor@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@W.c)
 */

int __thiscall CProjectingAppList::FindProjectedViewOnMonitor(
        RTL_SRWLOCK *this,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // ebx
  int v6; // ecx
  RTL_SRWLOCK v7; // ecx
  int v8; // ecx
  int v10; // [esp+Ch] [ebp-8h] BYREF
  struct IImmersiveMonitor *v11; // [esp+10h] [ebp-4h] BYREF

  v4 = this + 4;
  AcquireSRWLockShared(this + 4);
  v5 = -2147319765;
  *a3 = 0;
  if ( this[1].Ptr )
  {
    v11 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
    v5 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByMonitor>(
           this,
           (int)&v11,
           v6,
           &v10,
           v6);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v11);
    if ( v5 >= 0 )
    {
      v7.Ptr = this->Ptr;
      v11 = 0;
      v5 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IImmersiveMonitor **))v7.Ptr + v10))(
             ***((_DWORD ***)v7.Ptr + v10),
             *((_DWORD *)v7.Ptr + v10),
             &_GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             &v11);
      if ( v5 >= 0 )
        v5 = (*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, struct IImmersiveApplication **))(*(_DWORD *)v11 + 48))(
               *(_DWORD *)(*(_DWORD *)v11 + 48),
               v11,
               a3);
      v8 = (int)v11;
      if ( v11 )
      {
        v11 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
    }
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v5;
}
