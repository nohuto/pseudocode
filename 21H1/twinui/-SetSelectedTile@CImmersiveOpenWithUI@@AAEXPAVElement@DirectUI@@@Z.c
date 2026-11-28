/*
 * XREFs of ?SetSelectedTile@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x102872FF
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x102892DA (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAVElement@DirectUI@@AAPAUElementData@CImmersiveOpenWithUI@@@Z @ 0x10285011 (-GetItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$CDefaul.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z @ 0x10286176 (-IsStoreTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z.c)
 */

void __thiscall CImmersiveOpenWithUI::SetSelectedTile(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v2; // edi
  bool IsStoreTile; // al
  _DWORD v5[3]; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+18h] [ebp-4h] BYREF

  v2 = a2;
  memset(v5, 0, sizeof(v5));
  IsStoreTile = CImmersiveOpenWithUI::IsStoreTile(a2);
  DirectUI::Element::SetEnabled(this[33], !IsStoreTile);
  v6 = 0;
  if ( CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
         (int)(this + 57),
         &a2,
         &v6) < 0 )
  {
    if ( v2 != this[32] )
      this[31] = 0;
  }
  else
  {
    this[31] = v2;
  }
  DirectUI::Element::SetEnabled(this[34], v6 != 0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v5);
}
