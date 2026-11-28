/*
 * XREFs of ?MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x103CC837
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x101A8430 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z.c)
 *     ?CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UAGJJABU_GUID@@PAUIServiceProvider@@@Z @ 0x101A8730 (-CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UAGJJABU_GUID@@PAUIServiceProvider@@@Z.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x101A8900 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UAGJIJPBG0@Z @ 0x101AEC40 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UAGJIJPBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 */

int __fastcall MaybeShowActivationErrorPopupIfCritical(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  void *v5; // eax
  int v6; // esi
  LPVOID v7; // edi
  void *v8; // eax
  int v9; // esi
  unsigned int v11; // [esp+0h] [ebp-24h]
  const char *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+8h] [ebp-1Ch]
  LPVOID ppv; // [esp+18h] [ebp-Ch] BYREF
  int v17; // [esp+1Ch] [ebp-8h] BYREF
  int v18; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  *a5 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v5 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  v6 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v17 = 0;
    v7 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v7 + 12))(
                   *(_DWORD *)(*(_DWORD *)v7 + 12),
                   v7,
                   &IID_IActivationErrorPopupFactory,
                   &_GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400,
                   &v17);
    v6 = (int)v8;
    if ( (int)v8 >= 0 )
    {
      v18 = 0;
      v9 = v17;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 12))(*(_DWORD *)(*(_DWORD *)v9 + 12), v9, &v18);
      if ( v6 < 0
        || (v6 = (*(int (__thiscall **)(_DWORD, int, int, int, int, int, _DWORD *))(*(_DWORD *)v18 + 12))(
                   *(_DWORD *)(*(_DWORD *)v18 + 12),
                   v18,
                   a1,
                   a2,
                   a3,
                   a4,
                   a5),
            v6 < 0) )
      {
        if ( !*a5 )
          v6 = a1;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        42,
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\activationerror.cpp",
        v8,
        v11,
        v12,
        v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      39,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\activationerror.cpp",
      v5,
      v11,
      v12,
      v13);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v6;
}
