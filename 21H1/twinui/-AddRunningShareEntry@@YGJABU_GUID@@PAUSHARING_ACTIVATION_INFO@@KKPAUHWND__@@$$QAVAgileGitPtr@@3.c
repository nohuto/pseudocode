/*
 * XREFs of ?AddRunningShareEntry@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAUHWND__@@$$QAVAgileGitPtr@@33@Z @ 0x103682D5
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z @ 0x103691D0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QAEJKPAUSHARING_ACTIVATION_INFO@@PAUIPopupBase@@PAK@Z @ 0x1040728A (-InvokeProximitySharing@CProximityShareOperation@@QAEJKPAUSHARING_ACTIVATION_INFO@@PAUIPopupBase.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CreateRunningShareInfo@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAURUNNING_SHARE_INFO@@@Z @ 0x1036867E (-CreateRunningShareInfo@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAURUNNING_SHARE_INFO@@@Z.c)
 *     ?FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z @ 0x10368972 (-FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z.c)
 *     ?GetRunningShareManager@@YGJPAPAUIRunningShareManager@@@Z @ 0x10368A4A (-GetRunningShareManager@@YGJPAPAUIRunningShareManager@@@Z.c)
 */

HRESULT __userpurge AddRunningShareEntry@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IRunningShareManager **a3@<esi>,
        struct _GUID *a4,
        struct SHARING_ACTIVATION_INFO *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  HRESULT RunningShareInfo; // edi
  LPVOID v11; // edi
  int v12; // edi
  int v13; // ecx
  struct RUNNING_SHARE_INFO *v15; // [esp-4h] [ebp-64h]
  unsigned int v16; // [esp+0h] [ebp-60h]
  struct RUNNING_SHARE_INFO *v17; // [esp+4h] [ebp-5Ch]
  int v19; // [esp+1Ch] [ebp-44h] BYREF
  int v20; // [esp+20h] [ebp-40h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-3Ch] BYREF
  unsigned int v22[13]; // [esp+28h] [ebp-38h] BYREF

  RunningShareInfo = CreateRunningShareInfo(a4, a5, (unsigned int)v22, v16, v17);
  if ( RunningShareInfo >= 0 )
  {
    v19 = 0;
    ppv = 0;
    v15 = (struct RUNNING_SHARE_INFO *)a3;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    RunningShareInfo = CoCreateInstance(
                         &CLSID_ImmersiveShell,
                         0,
                         0x404u,
                         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                         &ppv);
    if ( RunningShareInfo >= 0 )
    {
      v20 = 0;
      v11 = ppv;
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&v20);
      RunningShareInfo = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v11 + 12))(
                           *(_DWORD *)(*(_DWORD *)v11 + 12),
                           v11,
                           &SID_SharePlatformCore,
                           &_GUID_e68c220a_7960_4376_8dcf_52abfdf0df25,
                           &v20);
      if ( RunningShareInfo >= 0 )
      {
        v12 = v20;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        RunningShareInfo = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int, int, int, int, int *))(*(_DWORD *)v12 + 16))(
                             *(_DWORD *)(*(_DWORD *)v12 + 16),
                             v12,
                             v22,
                             a6,
                             a7,
                             a8,
                             a9,
                             &v19);
      }
      v13 = v20;
      if ( v20 )
      {
        v20 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    if ( RunningShareInfo >= 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      if ( GetRunningShareManager(a3) >= 0 )
        (*(void (__thiscall **)(_DWORD, LPVOID, int, _DWORD, int))(*(_DWORD *)ppv + 20))(
          *(_DWORD *)(*(_DWORD *)ppv + 20),
          ppv,
          a2,
          *(_DWORD *)(a1 + 4),
          v19);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
    FreeRunningShareInfo(v15);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  }
  return RunningShareInfo;
}
