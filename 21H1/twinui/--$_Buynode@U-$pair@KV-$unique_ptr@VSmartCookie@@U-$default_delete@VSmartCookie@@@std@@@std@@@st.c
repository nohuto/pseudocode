/*
 * XREFs of ??$_Buynode@U?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@1@$$QAU?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@@Z @ 0x100EF8A4
 * Callers:
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EF60B (-SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@2@XZ @ 0x100EF8D0 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@.c)
 */

int __stdcall std::_Tree_buy<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>::_Buynode<std::pair<unsigned long,std::unique_ptr<SmartCookie>>>(
        _DWORD *a1)
{
  int v1; // esi
  int v2; // eax

  v1 = std::_Tree_buy<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>::_Buynode0();
  *(_WORD *)(v1 + 12) = 0;
  *(_DWORD *)(v1 + 16) = *a1;
  v2 = a1[1];
  a1[1] = 0;
  *(_DWORD *)(v1 + 20) = v2;
  return v1;
}
