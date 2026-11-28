/*
 * XREFs of ?_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z @ 0x100C97BF
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C4460 (-ApplicationChanged@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YG_NPAUIImmersiveApplication@@PBU_FILETIME@@@Z @ 0x100C9496 (-IsBackstackTimestampForApp@BackstackHelpers@@YG_NPAUIImmersiveApplication@@PBU_FILETIME@@@Z.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C95C2 (-SetActivationTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z.c)
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x100C9650 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C98CF (-SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z.c)
 */

int __userpurge CBackstackManager::_UpdateAppTimestamp@<eax>(
        CBackstackManager *this@<ecx>,
        BackstackHelpers *a2@<esi>,
        struct IImmersiveApplication *a3,
        bool a4)
{
  int v4; // ebx
  int v6; // ecx
  int (__stdcall *v7)(int, int, int); // eax
  DWORD dwHighDateTime; // edi
  struct IImmersiveApplication *v10; // [esp+0h] [ebp-18h]
  struct _FILETIME *v11; // [esp+4h] [ebp-14h]
  _FILETIME v12; // [esp+8h] [ebp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-8h] BYREF

  v4 = 0;
  if ( a4 )
  {
    if ( !*((_DWORD *)this + 20) )
    {
      v4 = BackstackHelpers::SetBackstackTimestampForApp(a2, v10, v11);
      if ( v4 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v4 = BackstackHelpers::SetActivationTimestampForApp((int)a3, (int *)&SystemTimeAsFileTime);
      }
      v6 = *((_DWORD *)this + 18);
      if ( v6 )
      {
        v7 = *(int (__stdcall **)(int, int, int))(*(_DWORD *)v6 + 12);
        SystemTimeAsFileTime.dwHighDateTime = (DWORD)v7;
        if ( v7 == CSwitcherNotificationService::OnAppAddedToSwitcher )
          CSwitcherNotificationService::OnAppAddedToSwitcher(v6, (int)a3, 1);
        else
          ((void (__thiscall *)(int (__stdcall *)(int, int, int), int, struct IImmersiveApplication *, int))SystemTimeAsFileTime.dwHighDateTime)(
            v7,
            v6,
            a3,
            1);
      }
    }
    v12.dwHighDateTime = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12.dwHighDateTime);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           (void **)&v12.dwHighDateTime) >= 0 )
    {
      SystemTimeAsFileTime.dwHighDateTime = 0;
      dwHighDateTime = v12.dwHighDateTime;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&SystemTimeAsFileTime.dwHighDateTime);
      if ( (*(int (__thiscall **)(_DWORD, DWORD, struct IImmersiveApplication *, DWORD *))(*(_DWORD *)dwHighDateTime + 28))(
             *(_DWORD *)(*(_DWORD *)dwHighDateTime + 28),
             dwHighDateTime,
             a3,
             &SystemTimeAsFileTime.dwHighDateTime) >= 0 )
        (*(void (__thiscall **)(_DWORD, DWORD, int))(*(_DWORD *)SystemTimeAsFileTime.dwHighDateTime + 112))(
          *(_DWORD *)(*(_DWORD *)SystemTimeAsFileTime.dwHighDateTime + 112),
          SystemTimeAsFileTime.dwHighDateTime,
          1);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&SystemTimeAsFileTime.dwHighDateTime);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12.dwHighDateTime);
  }
  else if ( BackstackHelpers::IsBackstackTimestampForApp((int)a3, &BackstackHelpers::s_FILETIME_MAX) )
  {
    GetSystemTimeAsFileTime(&v12);
    return BackstackHelpers::SetBackstackTimestampForApp(
             v10,
             (struct IImmersiveApplication *)v11,
             (const struct _FILETIME *)v12.dwLowDateTime);
  }
  return v4;
}
