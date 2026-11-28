/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@@Z @ 0x1023A627
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YGJPAPAVEnterpriseChromeManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Z @ 0x10239DA0 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ @ 0x10104A43 (-InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIBadgeWindowInteractionHandler@@@?$ComPtr@UIBadgeWindowController@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIBadgeWindowInteractionHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x10239D0D (--$As@UIBadgeWindowInteractionHandler@@@-$ComPtr@UIBadgeWindowController@@@WRL@Microsoft@@QBEJV-.c)
 *     ??$Register@UIApplicationViewCollection@@P81@AGJPAUIApplicationViewChangeListener@@PAK@ZP81@AGJK@ZPAVEnterpriseChromeManager@@@SmartCookie@@QAEJPAUIApplicationViewCollection@@P81@AGJPAUIApplicationViewChangeListener@@PAK@ZP81@AGJK@ZPAVEnterpriseChromeManager@@@Z @ 0x10239E2B (--$Register@UIApplicationViewCollection@@P81@AGJPAUIApplicationViewChangeListener@@P_ea_10239E2B.c)
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@AGJPAUIImmersiveApplicationNotification@@PAK@ZP81@AGJK@ZPAVEnterpriseChromeManager@@@SmartCookie@@QAEJPAUIImmersiveApplicationNotificationService@@P81@AGJPAUIImmersiveApplicationNotification@@PAK@ZP81@AGJK@ZPAVEnterpriseChromeManager@@@Z @ 0x10239ED4 (--$Register@UIImmersiveApplicationNotificationService@@P81@AGJPAUIImmersiveApplicationNotificati.c)
 *     ?Destroy@EnterpriseChromeManager@@UAGJXZ @ 0x1023A2E0 (-Destroy@EnterpriseChromeManager@@UAGJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AAEJXZ @ 0x1023A3A8 (-EnsureEventHooks@EnterpriseChromeManager@@AAEJXZ.c)
 *     ?BadgeWindow_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x1023AC52 (-BadgeWindow_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?BadgeWindowController_CreateInstance@@YGJPAUIEnterpriseChromeManagerInternal@@PAUIBadgeWindow@@ABU_GUID@@PAPAX@Z @ 0x1023CA13 (-BadgeWindowController_CreateInstance@@YGJPAUIEnterpriseChromeManagerInternal@@PAUIBadgeWindow@@.c)
 */

void *__thiscall EnterpriseChromeManager::RuntimeClassInitialize(
        EnterpriseChromeManager *this,
        struct IApplicationViewCollection *a2,
        struct IImmersiveApplicationNotificationService *a3)
{
  void *inited; // eax
  void *v5; // esi
  int v6; // ecx
  void *v7; // eax
  int v8; // ecx
  void *v9; // eax
  void *Instance; // eax
  struct IEnterpriseChromeManagerInternal *v11; // ecx
  void *v12; // eax
  void *v13; // eax
  void *v14; // eax
  const struct _GUID *v16; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-2Ch]
  unsigned int v18; // [esp+0h] [ebp-2Ch]
  void **v19; // [esp+4h] [ebp-28h]
  void **v20; // [esp+4h] [ebp-28h]
  const char *v21; // [esp+4h] [ebp-28h]
  int v22; // [esp+8h] [ebp-24h]
  char v23; // [esp+14h] [ebp-18h]
  int v24; // [esp+18h] [ebp-14h] BYREF
  int v25[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v26; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v23 = 1;
  v26 = 0;
  inited = (void *)CObjectWithThreadUseDetection::InitApartmentId((EnterpriseChromeManager *)((char *)this + 24));
  v5 = inited;
  if ( (int)inited >= 0 )
  {
    g_enterpriseChromeManager = this;
    *((_DWORD *)this + 54) = 0;
    *((_DWORD *)this + 55) = 0;
    *((_DWORD *)this + 56) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
      (int *)this + 57,
      (int)a2);
    v7 = (void *)SmartCookie::Register<IApplicationViewCollection,long (__stdcall IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (__stdcall IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
                   (_DWORD *)this + 14,
                   (int)a2,
                   v6,
                   v6,
                   (int)this);
    v5 = v7;
    if ( (int)v7 >= 0 )
    {
      v9 = (void *)SmartCookie::Register<IImmersiveApplicationNotificationService,long (__stdcall IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (__stdcall IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
                     (_DWORD *)this + 34,
                     (int)a3,
                     v8,
                     v8,
                     (int)this);
      v5 = v9;
      if ( (int)v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 59);
        Instance = (void *)BadgeWindow_CreateInstance(v16, v19);
        v5 = Instance;
        if ( (int)Instance >= 0 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 58);
          v12 = (void *)BadgeWindowController_CreateInstance(
                          v11,
                          (EnterpriseChromeManager *)((char *)this + 232),
                          v17,
                          v20);
          v5 = v12;
          if ( (int)v12 >= 0 )
          {
            v24 = 0;
            LOBYTE(v26) = 1;
            v13 = (void *)Microsoft::WRL::ComPtr<IBadgeWindowController>::As<IBadgeWindowInteractionHandler>(
                            (_DWORD *)this + 58,
                            &v24);
            v5 = v13;
            if ( (int)v13 >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 59) + 68))(
                *(_DWORD *)(**((_DWORD **)this + 59) + 68),
                *((_DWORD *)this + 59),
                v24);
              v14 = (void *)EnterpriseChromeManager::EnsureEventHooks(this);
              v5 = v14;
              if ( (int)v14 >= 0 )
              {
                v25[0] = 0;
                LOBYTE(v26) = 2;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v25);
                if ( (*(int (__thiscall **)(_DWORD, struct IApplicationViewCollection *, int *))(*(_DWORD *)a2 + 36))(
                       *(_DWORD *)(*(_DWORD *)a2 + 36),
                       a2,
                       v25) >= 0 )
                  (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 58) + 24))(
                    *(_DWORD *)(**((_DWORD **)this + 58) + 24),
                    *((_DWORD *)this + 58),
                    v25[0]);
                v23 = 0;
                v5 = 0;
                LOBYTE(v26) = 1;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v25);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  102,
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
                  v14,
                  v18,
                  v21,
                  v22);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                99,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
                v13,
                v18,
                v21,
                v22);
            }
            LOBYTE(v26) = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              96,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
              v12,
              v18,
              v21,
              v22);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            95,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
            Instance,
            (unsigned int)v17,
            (const char *)v20,
            v22);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          93,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
          v9,
          (unsigned int)v16,
          (const char *)v19,
          v22);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        87,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
        v7,
        (unsigned int)v16,
        (const char *)v19,
        v22);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      77,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      inited,
      (unsigned int)v16,
      (const char *)v19,
      v22);
  }
  v26 = -1;
  if ( v23 )
    EnterpriseChromeManager::Destroy(this);
  return v5;
}
