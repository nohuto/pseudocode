/*
 * XREFs of ?UninstallDevQueryCallback@DeviceUninstaller@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x103760E2
 * Callers:
 *     ?UninstallDevQueryCallbackProc@DeviceUninstaller@@CGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x10376270 (-UninstallDevQueryCallbackProc@DeviceUninstaller@@CGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4a68b7b694a63c77fcc33f08f314d682___ @ 0x10375BB3 (Windows--Internal--ComTaskPool--QueueTask__lambda_4a68b7b694a63c77fcc33f08f314d682___.c)
 *     _WPP_SF_Sl@24 @ 0x10376284 (_WPP_SF_Sl@24.c)
 */

void __thiscall DeviceUninstaller::UninstallDevQueryCallback(
        DeviceUninstaller *this,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a2)
{
  bool v3; // zf
  char v4; // bl
  int v5; // ecx
  int v6; // esi
  CFileExtensionVector *v7[2]; // [esp+8h] [ebp-Ch] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-4h] BYREF

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 != 1 )
    {
      if ( *(_DWORD *)a2 != 3 )
        return;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          18,
          (int)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          *((const unsigned __int16 **)this + 13));
      }
      goto LABEL_22;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 28));
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        17,
        (int)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        *((const unsigned __int16 **)this + 13));
    }
    v3 = lpCriticalSection == 0;
    *((_BYTE *)this + 72) = 1;
    if ( !v3 )
      LeaveCriticalSection(lpCriticalSection);
  }
  else if ( *((_DWORD *)a2 + 1) == 1 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 28));
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 12), *((_DWORD *)this + 13), *((_BYTE *)this + 72));
    }
    v4 = *((_BYTE *)this + 72);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    if ( !v4 )
    {
LABEL_22:
      lpCriticalSection = (LPCRITICAL_SECTION)this;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((CFileExtensionVector **)&lpCriticalSection);
      v7[0] = this;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v7);
      v7[1] = this;
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_4a68b7b694a63c77fcc33f08f314d682___(v5, v7);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v7);
      if ( v6 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          20,
          (int)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          v6);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&lpCriticalSection);
    }
  }
}
