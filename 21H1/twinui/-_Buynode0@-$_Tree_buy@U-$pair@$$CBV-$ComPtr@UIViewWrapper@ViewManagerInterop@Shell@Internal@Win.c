/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PAX@2@XZ @ 0x1027A23D
 * Callers:
 *     ??$_Buynode@U?$pair@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAX@1@$$QAU?$pair@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@@Z @ 0x102780EE (--$_Buynode@U-$pair@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@@-$_Tree_buy@U-$pair@Q.c)
 *     ??$_Buynode@U?$pair@PAUHWND__@@_K@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@_K@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@1@$$QAU?$pair@PAUHWND__@@_K@1@@Z @ 0x1028CDAD (--$_Buynode@U-$pair@PAUHWND__@@_K@std@@@-$_Tree_buy@U-$pair@QAUHWND__@@_K@std@@V-$allocator@U-$p.c)
 *     ??$_Buynode@AAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AAUEventRegistrationToken@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PAX@1@AAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AAUEventRegistrationToken@@@Z @ 0x102DCF70 (--$_Buynode@AAV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode0(
        _DWORD *this)
{
  _DWORD *result; // eax

  result = operator new(0x20u);
  if ( !result )
    std::_Xbad_alloc();
  *result = *this;
  result[1] = *this;
  result[2] = *this;
  return result;
}
