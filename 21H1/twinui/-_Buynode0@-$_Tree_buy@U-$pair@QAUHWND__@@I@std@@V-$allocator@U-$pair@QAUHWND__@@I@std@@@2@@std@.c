/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@QAUHWND__@@I@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@I@std@@PAX@2@XZ @ 0x101BB315
 * Callers:
 *     ??$_Buynode@U?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAX@1@$$QAU?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@@Z @ 0x101B6C38 (--$_Buynode@U-$pair@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@-$_Tree_buy@U-$pair@$.c)
 *     ??$_Buynode@U?$pair@PAUHWND__@@I@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@I@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@I@std@@PAX@1@$$QAU?$pair@PAUHWND__@@I@1@@Z @ 0x10295817 (--$_Buynode@U-$pair@PAUHWND__@@I@std@@@-$_Tree_buy@U-$pair@QAUHWND__@@I@std@@V-$allocator@U-$pai.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode0(_DWORD *this)
{
  _DWORD *result; // eax

  result = operator new(0x18u);
  if ( !result )
    std::_Xbad_alloc();
  *result = *this;
  result[1] = *this;
  result[2] = *this;
  return result;
}
