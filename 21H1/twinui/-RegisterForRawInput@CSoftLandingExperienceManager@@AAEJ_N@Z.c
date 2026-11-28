/*
 * XREFs of ?RegisterForRawInput@CSoftLandingExperienceManager@@AAEJ_N@Z @ 0x1024A317
 * Callers:
 *     ?OnViewShown@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A030 (-OnViewShown@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?UpdateRawInputRegistration@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@0@Z @ 0x1024B441 (-UpdateRawInputRegistration@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CSoftLandingExperienceManager::RegisterForRawInput(CSoftLandingExperienceManager *this, bool a2)
{
  void *Instance; // esi
  int v4; // edx
  LPVOID v5; // esi
  int (__thiscall *v6)(_DWORD, LPVOID, SID *, GUID *, char *); // edi
  int (__thiscall *v7)(_DWORD, _DWORD, CSoftLandingExperienceManager *, int, char *); // ecx
  unsigned int v9; // [esp+0h] [ebp-20h]
  const char *v10; // [esp+4h] [ebp-1Ch]
  int v11; // [esp+8h] [ebp-18h]
  LPVOID ppv[3]; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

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
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 70);
    Instance = (void *)v6(
                         v6,
                         v5,
                         &SID_ImmersiveRawInputProvider,
                         &_GUID_c1235996_b084_4af2_8663_28f19352097e,
                         (char *)this + 280);
    if ( (int)Instance >= 0 )
    {
      if ( !a2 || *((_DWORD *)this + 69) )
      {
        if ( *((_DWORD *)this + 69) )
        {
          Instance = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 70) + 16))(
                               *(_DWORD *)(**((_DWORD **)this + 70) + 16),
                               *((_DWORD *)this + 70),
                               *((_DWORD *)this + 69));
          if ( (int)Instance < 0 )
          {
            v4 = 664;
            goto LABEL_12;
          }
          *((_DWORD *)this + 69) = 0;
        }
      }
      else
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, CSoftLandingExperienceManager *, int, char *))(**((_DWORD **)this + 70)
                                                                                                + 12);
        Instance = (void *)v7(v7, *((_DWORD *)this + 70), this, 15, (char *)this + 276);
        if ( (int)Instance < 0 )
        {
          v4 = 660;
          goto LABEL_12;
        }
      }
      Instance = 0;
      goto LABEL_15;
    }
    v4 = 656;
  }
  else
  {
    v4 = 655;
  }
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    Instance,
    v9,
    v10,
    v11);
LABEL_15:
  v13 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppv);
  return Instance;
}
