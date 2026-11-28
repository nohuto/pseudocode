/*
 * XREFs of ?AreNewHandlersFound@@YG_NW4AssocType@@PBGW4ASSOC_FILTER@@PAPAUIAssocHandler@@PAPAUIEnumAssocHandlers@@@Z @ 0x101A1772
 * Callers:
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CGJPBGPAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PAPAG@Z @ 0x101A23D1 (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CGJPBGPAUHWND__@@0W4IMMERSIVE_OPENWITH_FL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A0D9A (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 */

char __fastcall AreNewHandlersFound(int a1, int a2, int a3, int a4, int a5)
{
  char v6; // bl
  int v7; // edi
  bool v8; // bh
  void *v9; // edi
  void *v11; // [esp+Ch] [ebp-1Ch] BYREF
  char v12; // [esp+10h] [ebp-18h]
  void (__stdcall *v13)(LPVOID); // [esp+14h] [ebp-14h] BYREF
  void *v14; // [esp+18h] [ebp-10h]
  void *v15; // [esp+1Ch] [ebp-Ch] BYREF
  int v16; // [esp+20h] [ebp-8h] BYREF
  int v17; // [esp+24h] [ebp-4h] BYREF

  v16 = 0;
  v17 = 0;
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  if ( (int)SHAssocEnumHandlersForProtocolByApplicationInternal(
              a2,
              4096,
              &_GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
              &v16) >= 0 )
  {
    do
    {
      v7 = v16;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      if ( (*(int (__thiscall **)(_DWORD, int, int, int *, _DWORD))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             1,
             &v17,
             0) )
      {
        break;
      }
      v14 = 0;
      v11 = 0;
      v12 = 1;
      v8 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v17 + 16))(
             *(_DWORD *)(*(_DWORD *)v17 + 16),
             v17,
             &v11) >= 0;
      if ( v12 )
      {
        v9 = v11;
        if ( v14 )
          wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v14);
        v14 = v9;
      }
      if ( v8 )
      {
        v6 = 1;
      }
      else
      {
        v15 = 0;
        if ( Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(&v17, (int *)&v15) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v15 + 12))(
            *(_DWORD *)(*(_DWORD *)v15 + 12),
            v15,
            0);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
      }
      if ( v14 )
      {
        v15 = v14;
        v13 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v15);
      }
    }
    while ( !v6 );
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v6;
}
