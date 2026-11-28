/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z @ 0x103D037B
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YG_NPBG0@Z @ 0x103D03CA (-IsVerbHandlerAppxPackaged@@YG_NPBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsVerbHandlerAppxPackaged@@YG_NPAUIAssociationArray@@PBG@Z @ 0x103D02A4 (-IsVerbHandlerAppxPackaged@@YG_NPAUIAssociationArray@@PBG@Z.c)
 */

bool __thiscall IsVerbHandlerAppxPackaged(_DWORD **this)
{
  bool v2; // bl
  void *v4; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v4) >= 0 )
    v2 = IsVerbHandlerAppxPackaged(v4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  return v2;
}
