/*
 * XREFs of ?RuntimeClassInitialize@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEJPAV23@@Z @ 0x10259CCD
 * Callers:
 *     ??$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PAV23@@Details@WRL@Microsoft@@YGJPAPAVNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@$$QAPAV45@@Z @ 0x10257A53 (--$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PAV2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::RuntimeClassInitialize(
        CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *this,
        struct CBaseTrayFlyoutExperienceManager::DebounceDetection *a2)
{
  void *Instance; // esi
  int v4; // edx
  LPVOID v5; // esi
  int (__thiscall *v6)(_DWORD, LPVOID, SID *, GUID *, char *); // edi
  int (__thiscall *v7)(_DWORD, _DWORD, CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *, int, char *); // ecx
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  LPVOID ppv[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  ppv[0] = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                       0,
                       0x404u,
                       &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                       ppv);
  if ( (int)Instance >= 0 )
  {
    v5 = ppv[0];
    v6 = *(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, char *))(*(_DWORD *)ppv[0] + 12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
    Instance = (void *)v6(
                         v6,
                         v5,
                         &SID_ImmersiveRawInputProvider,
                         &_GUID_c1235996_b084_4af2_8663_28f19352097e,
                         (char *)this + 24);
    if ( (int)Instance >= 0 )
    {
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *, int, char *))(**((_DWORD **)this + 6) + 12);
      Instance = (void *)v7(v7, *((_DWORD *)this + 6), this, 1, (char *)this + 28);
      if ( (int)Instance >= 0 )
      {
        Instance = 0;
        *((_DWORD *)this + 5) = a2;
        goto LABEL_9;
      }
      v4 = 542;
    }
    else
    {
      v4 = 540;
    }
  }
  else
  {
    v4 = 539;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    Instance,
    v9,
    v10,
    v11);
LABEL_9:
  v13 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppv);
  return Instance;
}
