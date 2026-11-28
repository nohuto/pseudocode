/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CActivationErrorPopup@@QAE@PBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x101A9A78 (--0CActivationErrorPopup@@QAE@PBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??1CActivationErrorPopup@@QAE@XZ @ 0x101A9B5A (--1CActivationErrorPopup@@QAE@XZ.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101A9F92 (-CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?IsAppExecutionRestrictedToStore@@YG_NXZ @ 0x101AA24A (-IsAppExecutionRestrictedToStore@@YG_NXZ.c)
 *     ?IsCodeIntegrityError@@YG_NJ@Z @ 0x101AE50B (-IsCodeIntegrityError@@YG_NJ@Z.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x101AED54 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 *     _GetActivationError @ 0x101AEFFF (_GetActivationError.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

int __stdcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        int a1,
        int a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        enum ACTIVATIONERROR_DISMISS_METHOD *a6)
{
  int v6; // edi
  CActivationErrorPopup *v7; // esi
  int ActivationError; // edi
  _DWORD *v9; // eax
  int v11; // [esp+Ch] [ebp-8h] BYREF
  int v12; // [esp+10h] [ebp-4h]

  v6 = a2;
  v7 = 0;
  *(_DWORD *)a6 = 0;
  if ( IsCodeIntegrityError((void *)a2) && IsAppExecutionRestrictedToStore() )
    v6 = a2 & 0x7FFFFFFF;
  v12 = CheckActivationErrorPopupRemediationActionAvailable(v6, (int)a4);
  ActivationError = GetActivationError(v12, a3, a4, &v11);
  if ( ActivationError >= 0 )
  {
    ActivationError = InitProcessPriv(14, &_ImageBase, 1, 1, 1);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread(&g_resmgrActivationErrorPopupDUI, 65538, 0);
      if ( ActivationError >= 0 )
      {
        v9 = operator new(0x44u);
        if ( v9 )
          v7 = (CActivationErrorPopup *)CActivationErrorPopup::CActivationErrorPopup(v9, v11, a5, v12);
        if ( v7 )
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v7, (const WCHAR *)a4, a6);
        else
          ActivationError = -2147024882;
        CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrActivationErrorPopupDUI);
        if ( v7 )
        {
          CActivationErrorPopup::~CActivationErrorPopup(v7);
          operator delete(v7);
        }
      }
      UnInitProcessPriv(&_ImageBase);
    }
  }
  return ActivationError;
}
