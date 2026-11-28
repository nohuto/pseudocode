/*
 * XREFs of ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z @ 0x101D2E47
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z @ 0x101D1B63 (-_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandlerList@@PAGW4tag_GROUPIDS@@@Z @ 0x101CA640 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandlerList@@PAGW4tag_GROUPIDS@@@Z.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@PAGW4tag_GROUPIDS@@@Z @ 0x101CA780 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@PAGW4tag_GROUPIDS@@@Z.c)
 *     ?RemoveAllGroups@CAutoPlayHandlerChooser@@MAEJXZ @ 0x101CBD60 (-RemoveAllGroups@CAutoPlayHandlerChooser@@MAEJXZ.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z @ 0x101D395B (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

HRESULT __thiscall CAutoplayDialog::_PopulateUIFromNewHandlerList(
        CAutoplayDialog *this,
        struct IAutoplayHandlerList *a2)
{
  HRESULT v3; // esi
  int v4; // eax
  int v6; // [esp+0h] [ebp-10h]
  int v7; // [esp+0h] [ebp-10h]
  HLOCAL hMem; // [esp+8h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  CAutoPlayHandlerChooser::RemoveAllGroups(this);
  v3 = SHFormatResMessageArgAlloc((int)&_ImageBase, 9905, (LPWSTR)&hMem, v6);
  if ( v3 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v3 = CoCreateInstance(&CLSID_AutoplayHandler, 0, 3u, &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             *((_DWORD *)this + 60));
      if ( v3 >= 0 )
      {
        v4 = *((_DWORD *)this + 70)
           ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, (struct IAutoplayHandler *)ppv)
           : (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 64))(
               *(_DWORD *)(*(_DWORD *)ppv + 64),
               ppv,
               *((_DWORD *)this + 2));
        v3 = v4;
        if ( v4 >= 0 )
          v3 = CAutoPlayHandlerChooser::AddHandlerToNewGroup((int)this, (int)ppv, (const unsigned __int16 *)hMem, 1);
      }
    }
    LocalFree(hMem);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( v3 >= 0 )
    {
      v3 = SHFormatResMessageArgAlloc((int)&_ImageBase, 9906, (LPWSTR)&hMem, v7);
      if ( v3 >= 0 )
      {
        v3 = CAutoPlayHandlerChooser::AddHandlerGroup((int)this, (int)a2, (const unsigned __int16 *)hMem, 2);
        LocalFree(hMem);
      }
    }
  }
  return v3;
}
