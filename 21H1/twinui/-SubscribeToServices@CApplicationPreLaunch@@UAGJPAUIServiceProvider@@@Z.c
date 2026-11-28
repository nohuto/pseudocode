/*
 * XREFs of ?SubscribeToServices@CApplicationPreLaunch@@UAGJPAUIServiceProvider@@@Z @ 0x10122DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 */

int __stdcall CApplicationPreLaunch::SubscribeToServices(CApplicationPreLaunch *this, struct IServiceProvider *a2)
{
  int *v2; // ecx
  int v3; // esi
  struct CCriticalFailureHandler *v5; // [esp+0h] [ebp-10h]
  unsigned int *v6; // [esp+4h] [ebp-Ch]
  unsigned int *v7; // [esp+8h] [ebp-8h]
  int v8; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 17);
  v8 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2->QueryService,
         a2,
         &SID_ImmersiveApplicationArrayService,
         &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         (char *)this + 68);
  if ( !CRVPrivate::_VerifyCriticalResult(
          L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
          (CCriticalFailureHandler *)&v8,
          (CRVPrivate *)0x398,
          v2,
          0,
          (unsigned int)v2,
          v5,
          v6,
          v7) )
    return v8;
  v8 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
  v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
         a2->QueryService,
         a2,
         &IID_IImmersiveApplicationNotificationService,
         &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v8);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           this != (CApplicationPreLaunch *)20 ? (char *)this + 52 : 0,
           (char *)this + 64);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
  return v3;
}
