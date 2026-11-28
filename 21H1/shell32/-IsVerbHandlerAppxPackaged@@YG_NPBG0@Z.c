/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YG_NPBG0@Z @ 0x699A54E0
 * Callers:
 *     ?GetPublisherFromProgId@@YGJPBGPAPAG@Z @ 0x699935FE (-GetPublisherFromProgId@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z @ 0x699A5493 (-IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z.c)
 */

bool __thiscall IsVerbHandlerAppxPackaged(void *this)
{
  bool v1; // bl
  int *v3; // [esp-4h] [ebp-18h]
  void *v5; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  v5 = 0;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v5);
  if ( AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)v3) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, int, void *, _DWORD, _DWORD))(*(_DWORD *)v5 + 12))(
         *(_DWORD *)(*(_DWORD *)v5 + 12),
         v5,
         2048,
         this,
         0,
         0) >= 0 )
  {
    v1 = IsVerbHandlerAppxPackaged(v5);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v5);
  return v1;
}
