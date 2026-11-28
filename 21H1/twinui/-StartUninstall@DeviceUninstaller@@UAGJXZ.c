/*
 * XREFs of ?StartUninstall@DeviceUninstaller@@UAGJXZ @ 0x10375EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_700512d757193e2f43709634c7314ae4___ @ 0x10375C19 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_700512d757193e2f43709634c7314ae4___.c)
 */

HRESULT __stdcall DeviceUninstaller::StartUninstall(DeviceUninstaller *this)
{
  HRESULT ObjectQueryFromId; // edi
  enum AgileReferenceOptions v2; // ecx
  CFileExtensionVector *v4[2]; // [esp+Ch] [ebp-18h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+14h] [ebp-10h] BYREF
  CFileExtensionVector *v6; // [esp+18h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-8h] BYREF
  struct IUnknown *v8; // [esp+20h] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      11,
      (int)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      *((const unsigned __int16 **)this + 13));
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 28));
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  ObjectQueryFromId = CoCreateInstance(
                        &_GUID_e4785230_0e43_47dc_826a_07dbc3aa63d8,
                        0,
                        1u,
                        &_GUID_46147e3d_0380_450d_b48e_cca7f77d1c69,
                        &ppv);
  if ( ObjectQueryFromId < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        12,
        (int)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        ObjectQueryFromId);
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
    goto LABEL_33;
  }
  ObjectQueryFromId = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 40))(
                        *(_DWORD *)(*(_DWORD *)ppv + 40),
                        ppv,
                        *((_DWORD *)this + 13));
  if ( ObjectQueryFromId < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        13,
        (int)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        ObjectQueryFromId);
    }
    goto LABEL_32;
  }
  ObjectQueryFromId = DevCreateObjectQueryFromId(
                        2,
                        *((_DWORD *)this + 13),
                        1,
                        0,
                        0,
                        0,
                        0,
                        DeviceUninstaller::UninstallDevQueryCallbackProc,
                        this,
                        (char *)this + 68);
  if ( ObjectQueryFromId < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        14,
        (int)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        ObjectQueryFromId);
    }
    goto LABEL_32;
  }
  v8 = 0;
  v6 = this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v6);
  v4[0] = this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v4);
  v4[1] = this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
  ObjectQueryFromId = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_700512d757193e2f43709634c7314ae4___(
                        (int)&v8,
                        v4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v4);
  if ( ObjectQueryFromId >= 0 )
  {
    ObjectQueryFromId = AgileGitPtr::Initialize(
                          (DeviceUninstaller *)((char *)this + 76),
                          v2,
                          &_GUID_00000000_0000_0000_c000_000000000046,
                          v8);
    if ( ObjectQueryFromId < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        16,
        (int)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        ObjectQueryFromId);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(
      15,
      (int)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      ObjectQueryFromId);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
  if ( ObjectQueryFromId < 0 )
    goto LABEL_32;
LABEL_33:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( ObjectQueryFromId < 0 )
    (*(void (__thiscall **)(_DWORD, DeviceUninstaller *))(*(_DWORD *)this + 12))(
      *(_DWORD *)(*(_DWORD *)this + 12),
      this);
  return ObjectQueryFromId;
}
