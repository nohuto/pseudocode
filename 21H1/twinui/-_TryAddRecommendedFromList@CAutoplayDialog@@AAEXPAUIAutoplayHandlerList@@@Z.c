/*
 * XREFs of ?_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z @ 0x101D3AB6
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z @ 0x101D2348 (-_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z @ 0x101D2B9F (-_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D2DA9 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IAEJPAUIAutoplayHandler@@@Z @ 0x101CA834 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IAEJPAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z @ 0x101D395B (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z.c)
 */

void __thiscall CAutoplayDialog::_TryAddRecommendedFromList(CAutoplayDialog *this, struct IAutoplayHandlerList *a2)
{
  int v3; // eax
  int v4; // [esp+Ch] [ebp-8h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-4h] BYREF

  v4 = -1;
  ppv = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, _DWORD, int *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         *((_DWORD *)this + 3),
         &v4) < 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( CoCreateInstance(&CLSID_AutoplayHandler, 0, 3u, &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv) >= 0
      && (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           *((_DWORD *)this + 3)) >= 0 )
    {
      v3 = *((_DWORD *)this + 70)
         ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, (struct IAutoplayHandler *)ppv)
         : (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 64))(
             *(_DWORD *)(*(_DWORD *)ppv + 64),
             ppv,
             *((_DWORD *)this + 2));
      if ( v3 >= 0 && CAutoPlayHandlerChooser::AddRecommendedHandler(this, (struct IAutoplayHandler *)ppv) >= 0 )
        goto LABEL_12;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, int, LPVOID *))(*(_DWORD *)a2 + 16))(
           *(_DWORD *)(*(_DWORD *)a2 + 16),
           a2,
           v4,
           &ppv) >= 0
      && CAutoPlayHandlerChooser::AddRecommendedHandler(this, (struct IAutoplayHandler *)ppv) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, int))(*(_DWORD *)a2 + 28))(
        *(_DWORD *)(*(_DWORD *)a2 + 28),
        a2,
        v4);
LABEL_12:
      *((_DWORD *)this + 73) = 1;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
}
