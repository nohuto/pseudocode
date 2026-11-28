/*
 * XREFs of ?SelectTile@CAutoPlayHandlerChooser@@QAEXPAVAutoPlayTile@@@Z @ 0x101CBEC8
 * Callers:
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101CB890 (-OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AAEJXZ @ 0x101CD703 (-_OnDownloadComplete@AutoPlayTile@@AAEJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z @ 0x101CB29A (-GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z.c)
 */

void __thiscall CAutoPlayHandlerChooser::SelectTile(CAutoPlayHandlerChooser *this, struct AutoPlayTile *a2)
{
  struct IAutoplayHandler *v3; // esi
  struct IAutoplayHandler *v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  AutoPlayTile::GetHandler(a2, &v4);
  v3 = v4;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 45, (int)v4);
    (*(void (__thiscall **)(_DWORD, struct IAutoplayHandler *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    (*(void (__thiscall **)(CAutoPlayHandlerChooser *, _DWORD))(*(_DWORD *)this + 48))(this, 0);
  }
  else
  {
    (*(void (__thiscall **)(CAutoPlayHandlerChooser *, _DWORD))(*(_DWORD *)this + 44))(this, 0);
  }
}
