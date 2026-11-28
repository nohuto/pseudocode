/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QAEPAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PAX@2@PAU32@0@Z @ 0x100E4631
 * Callers:
 *     ??$_Buynode@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QAEPAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PAX@1@PAU21@0$$QAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x100D56AA (--$_Buynode@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@UIImmersiveMoni.c)
 *     ??$_Buynode@ABQAUHWND__@@@?$_List_buy@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@QAEPAU?$_List_node@PAUHWND__@@PAX@1@PAU21@0ABQAUHWND__@@@Z @ 0x100D63CC (--$_Buynode@ABQAUHWND__@@@-$_List_buy@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@std@@QAEPAU-$_Li.c)
 *     ??0CGlobalRudeWindowManager@@QAE@XZ @ 0x1010465D (--0CGlobalRudeWindowManager@@QAE@XZ.c)
 *     ??0CompactOverlayManager@@QAE@XZ @ 0x1011A085 (--0CompactOverlayManager@@QAE@XZ.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__stdcall std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx

  result = operator new(0xCu);
  if ( !result )
    std::_Xbad_alloc();
  v3 = a1;
  if ( !a1 )
  {
    v3 = result;
    a2 = result;
  }
  *result = v3;
  result[1] = a2;
  return result;
}
