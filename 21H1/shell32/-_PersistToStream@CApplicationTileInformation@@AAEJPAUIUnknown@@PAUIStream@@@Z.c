/*
 * XREFs of ?_PersistToStream@CApplicationTileInformation@@AAEJPAUIUnknown@@PAUIStream@@@Z @ 0x69BE6B03
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x69BE6B9F (-_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     _SafeSaveToStream@16 @ 0x69CB880E (_SafeSaveToStream@16.c)
 */

int __thiscall CApplicationTileInformation::_PersistToStream(
        const unsigned __int16 **this,
        struct IUnknown *a2,
        struct IStream *a3)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  int v5; // ecx
  int v6; // esi
  void *v8[5]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(this[8]);
  v8[0] = 0;
  v8[4] = 0;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
  v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))QueryInterface)(
         QueryInterface,
         a2,
         &_GUID_00000109_0000_0000_c000_000000000046,
         v8);
  if ( v6 >= 0 )
  {
    v6 = SafeSaveToStream(v8[0], a3, v5, v5);
    if ( v6 < 0 )
      this[21] = (const unsigned __int16 *)8;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)TileManagement_AppTileInfo_CommitShortcut_Stop,
      v6);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
  return v6;
}
