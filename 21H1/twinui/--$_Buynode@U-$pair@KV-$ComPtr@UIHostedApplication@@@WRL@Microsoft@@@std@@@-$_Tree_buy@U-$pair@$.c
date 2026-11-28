/*
 * XREFs of ??$_Buynode@U?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAX@1@$$QAU?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@@Z @ 0x101B6C38
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QAEAAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@ABK@Z @ 0x101B7846 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QAUHWND__@@I@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@I@std@@PAX@2@XZ @ 0x101BB315 (-_Buynode0@-$_Tree_buy@U-$pair@QAUHWND__@@I@std@@V-$allocator@U-$pair@QAUHWND__@@I@std@@@2@@std@.c)
 */

int __stdcall std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>::_Buynode<std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>>(
        _DWORD *a1)
{
  int v1; // esi
  _DWORD *v2; // edx

  v1 = std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode0();
  *(_WORD *)(v1 + 12) = 0;
  v2 = a1 + 1;
  *(_DWORD *)(v1 + 16) = *a1;
  *(_DWORD *)(v1 + 20) = 0;
  if ( (_DWORD *)(v1 + 20) != a1 + 1 )
  {
    *(_DWORD *)(v1 + 20) = *v2;
    *v2 = 0;
  }
  return v1;
}
