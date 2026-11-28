/*
 * XREFs of ?v_QueryService@CNotificationManager@@MAEJABU_GUID@@0PAPAX@Z @ 0x102FDF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FD883 (--$As@UIServiceProvider@@@-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIS.c)
 *     ?IsRetryableFailure@@YG_NJ@Z @ 0x102FDBC3 (-IsRetryableFailure@@YG_NJ@Z.c)
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z @ 0x102FDC57 (-_GetOrInitializeNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z.c)
 *     ?_ResetNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z @ 0x102FDDDF (-_ResetNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z.c)
 */

void *__thiscall CNotificationManager::v_QueryService(
        CNotificationManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void *v5; // eax
  void *v6; // esi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h] BYREF
  struct IWpnPlatform *v12; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  v5 = CNotificationManager::_GetOrInitializeNotificationPlatform((CNotificationManager *)((char *)this - 40), &v12);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v11 = 0;
    v6 = (void *)Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(&v12, &v11);
    if ( (int)v6 < 0 )
    {
      v7 = 223;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        v6,
        v9,
        v10,
        v11);
LABEL_16:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
      goto LABEL_17;
    }
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)v11 + 12))(
                   *(_DWORD *)(*(_DWORD *)v11 + 12),
                   v11,
                   a2,
                   a3,
                   a4);
    if ( IsRetryableFailure(v6) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
      v6 = CNotificationManager::_ResetNotificationPlatform((CNotificationManager *)((char *)this - 40), &v12);
      if ( (int)v6 < 0 )
      {
        v7 = 229;
        goto LABEL_14;
      }
      v6 = (void *)Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(&v12, &v11);
      if ( (int)v6 < 0 )
      {
        v7 = 230;
        goto LABEL_14;
      }
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)v11 + 12))(
                     *(_DWORD *)(*(_DWORD *)v11 + 12),
                     v11,
                     a2,
                     a3,
                     a4);
      if ( (int)v6 < 0 )
      {
        v7 = 231;
        goto LABEL_14;
      }
    }
    else if ( (int)v6 < 0 )
    {
      v7 = 235;
      goto LABEL_14;
    }
    v6 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    220,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    v5,
    v9,
    v10,
    v11);
LABEL_17:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v6;
}
