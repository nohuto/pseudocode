/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YG_NPBG0@Z @ 0x103D03CA
 * Callers:
 *     ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AAE_NABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x10285F88 (-IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AAE_NABV-$ComPtr@UIAssocHandler@@@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z @ 0x103D037B (-IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z.c)
 */

bool __thiscall IsVerbHandlerAppxPackaged(void *this)
{
  bool v1; // bl
  void *ppv; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, int, void *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
         *(_DWORD *)(*(_DWORD *)ppv + 12),
         ppv,
         2048,
         this,
         0,
         0) >= 0 )
  {
    v1 = IsVerbHandlerAppxPackaged((_DWORD **)ppv);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v1;
}
