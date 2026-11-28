/*
 * XREFs of ?GetAt@CExtensionList@@UAGJIABU_GUID@@PAPAX@Z @ 0x103DB690
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UAGJXZ @ 0x103DC1E0 (-RefreshUsageData@CExtensionList@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CExtensionList::GetAt(CExtensionList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  _DWORD **v4; // esi
  int v5; // edi
  _DWORD **v7; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  *a4 = 0;
  v5 = -2147316575;
  v7 = 0;
  if ( a2 < *((_DWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v7, (int *)(*((_DWORD *)this + 3) + 4 * a2));
    v5 = 0;
    v4 = v7;
  }
  if ( v5 >= 0 )
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, a3, a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v5;
}
