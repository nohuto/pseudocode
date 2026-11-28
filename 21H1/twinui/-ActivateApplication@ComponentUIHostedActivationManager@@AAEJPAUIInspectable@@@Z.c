/*
 * XREFs of ?ActivateApplication@ComponentUIHostedActivationManager@@AAEJPAUIInspectable@@@Z @ 0x10313802
 * Callers:
 *     _lambda_ad20950bf484b61eba411cd135a9b2a1_::operator() @ 0x10145A96 (_lambda_ad20950bf484b61eba411cd135a9b2a1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YGJPAUIUnknown@@PBGPAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PAPAU2@@Z @ 0x1025A7FB (-ActivateApplicationReturnsAppForExperienceBootstrapping@@YGJPAUIUnknown@@PBGPAUIInspectable@@12.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YGJPAUIBuffer@Streams@Storage@Windows@@PAPAUIApplicationActivationManagerPriv@@@Z @ 0x1025ABA8 (-CoCreateActivationManagerAndSetProperties@@YGJPAUIBuffer@Streams@Storage@Windows@@PAPAUIApplica.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AAEJPAPAUIBuffer@Streams@Storage@Windows@@@Z @ 0x10315105 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AAEJPAPAUIBuffe.c)
 */

void *__thiscall ComponentUIHostedActivationManager::ActivateApplication(
        ComponentUIHostedActivationManager *this,
        struct IInspectable *a2)
{
  void *ActivationManagerAndSetProperties; // esi
  int v4; // edx
  ComponentUIHostedActivationManager *v5; // ebx
  void *v6; // eax
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  int v12; // [esp+10h] [ebp-18h] BYREF
  struct Windows::Storage::Streams::IBuffer *v13; // [esp+14h] [ebp-14h] BYREF
  ComponentUIHostedActivationManager *v14[3]; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v14[0] = this;
  v12 = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  ActivationManagerAndSetProperties = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 41))(
                                                ***((_DWORD ***)this + 41),
                                                *((_DWORD *)this + 41),
                                                &_GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d,
                                                &v12);
  if ( (int)ActivationManagerAndSetProperties >= 0 )
  {
    ActivationManagerAndSetProperties = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v12 + 28))(
                                                  *(_DWORD *)(*(_DWORD *)v12 + 28),
                                                  v12,
                                                  *((_DWORD *)this + 25),
                                                  *((_DWORD *)this + 26),
                                                  *((_DWORD *)this + 27),
                                                  *((_DWORD *)this + 28));
    if ( (int)ActivationManagerAndSetProperties < 0 )
    {
      v4 = 351;
      goto LABEL_5;
    }
    v13 = 0;
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v13);
    v5 = v14[0];
    v6 = (void *)ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(v14[0], &v13);
    ActivationManagerAndSetProperties = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        354,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v6,
        v9,
        v10,
        v11);
LABEL_15:
      LOBYTE(v15) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v13);
      goto LABEL_16;
    }
    v14[0] = 0;
    LOBYTE(v15) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v14);
    ActivationManagerAndSetProperties = CoCreateActivationManagerAndSetProperties((int)v13, v14);
    if ( (int)ActivationManagerAndSetProperties >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v5 + 37);
      ActivationManagerAndSetProperties = (void *)ActivateApplicationReturnsAppForExperienceBootstrapping(
                                                    (_DWORD **)v14[0],
                                                    *((const WCHAR **)v5 + 46),
                                                    (const unsigned __int16 *)a2,
                                                    *((const WCHAR **)v5 + 43),
                                                    *((_DWORD *)v5 + 41),
                                                    *((_DWORD *)v5 + 31),
                                                    (_DWORD *)v5 + 37);
      if ( (int)ActivationManagerAndSetProperties >= 0 )
      {
        ActivationManagerAndSetProperties = 0;
        goto LABEL_14;
      }
      v7 = 368;
    }
    else
    {
      v7 = 357;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      ActivationManagerAndSetProperties,
      v9,
      v10,
      v11);
LABEL_14:
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v14);
    goto LABEL_15;
  }
  v4 = 347;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    ActivationManagerAndSetProperties,
    v9,
    v10,
    v11);
LABEL_16:
  v15 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return ActivationManagerAndSetProperties;
}
