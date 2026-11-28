/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z @ 0x699A5493
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YG_NPBG0@Z @ 0x699A54E0 (-IsVerbHandlerAppxPackaged@@YG_NPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?IsVerbHandlerAppxPackaged@@YG_NPAUIAssociationArray@@PBG@Z @ 0x699A53C9 (-IsVerbHandlerAppxPackaged@@YG_NPAUIAssociationArray@@PBG@Z.c)
 */

bool __thiscall IsVerbHandlerAppxPackaged(_DWORD *this)
{
  bool v2; // bl
  _DWORD *v3; // esi
  int *v4; // eax
  int *v6; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v6 = 0;
  v3 = (_DWORD *)*this;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)&v6);
  if ( ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, int *))*v3)(
         *v3,
         this,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         v4) >= 0 )
    v2 = IsVerbHandlerAppxPackaged(v6) != 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v6);
  return v2;
}
