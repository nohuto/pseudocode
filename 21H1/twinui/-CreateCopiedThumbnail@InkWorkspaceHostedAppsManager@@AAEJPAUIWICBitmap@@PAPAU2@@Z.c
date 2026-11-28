/*
 * XREFs of ?CreateCopiedThumbnail@InkWorkspaceHostedAppsManager@@AAEJPAUIWICBitmap@@PAPAU2@@Z @ 0x10300D25
 * Callers:
 *     ?SetThumbnail@InkWorkspaceHostedAppsManager@@UAGJPBGPAUIWICBitmap@@@Z @ 0x103011B0 (-SetThumbnail@InkWorkspaceHostedAppsManager@@UAGJPBGPAUIWICBitmap@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall InkWorkspaceHostedAppsManager::CreateCopiedThumbnail(
        InkWorkspaceHostedAppsManager *this,
        struct IWICBitmap *a2,
        struct IWICBitmap **a3)
{
  void *Instance; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  LPVOID ppv[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ppv[0] = 0;
  *a3 = 0;
  ppv[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_WICImagingFactory2,
                       0,
                       1u,
                       &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                       ppv);
  v4 = Instance;
  if ( (int)Instance >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, struct IWICBitmap *, int, struct IWICBitmap **))(*(_DWORD *)ppv[0] + 72))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 72),
                   ppv[0],
                   a2,
                   2,
                   a3);
    v4 = v5;
    if ( (int)v5 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        83,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
        v5,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      82,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
      Instance,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return v4;
}
