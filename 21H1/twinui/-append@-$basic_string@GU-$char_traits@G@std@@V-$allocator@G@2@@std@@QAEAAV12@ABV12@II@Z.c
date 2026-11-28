/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE0C5
 * Callers:
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x101DD510 (-TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@.c)
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x101DD629 (-TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@W.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x101DE15A (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?CreateAppLaunchUriFromComponents@@YG?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PBG00@Z @ 0x101E7274 (-CreateAppLaunchUriFromComponents@@YG-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@ABV10@PBG@Z @ 0x102A09A7 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YG-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QAV10@0@Z @ 0x103535A0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YG-AV-$basic_string@GU-$char_trai_ea_103535A0.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B49 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 */

_DWORD *__thiscall std::wstring::append(_DWORD *this, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  _DWORD *v4; // ebx
  unsigned int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // eax
  _DWORD *v9; // ecx
  size_t v11; // [esp-4h] [ebp-14h]
  unsigned int v12; // [esp+Ch] [ebp-4h]

  v4 = a2;
  v6 = a2[4];
  if ( v6 < a3 )
    std::wstring::_Xran();
  v7 = a4;
  v8 = v6 - a3;
  if ( v8 < a4 )
    v7 = v8;
  if ( ~this[4] <= v7 )
    std::wstring::_Xlen();
  if ( v7 )
  {
    v12 = this[4] + v7;
    if ( std::wstring::_Grow((int)this, (int)a2, v12, 0) )
    {
      if ( a2[5] >= 8u )
        v4 = (_DWORD *)*a2;
      if ( this[5] < 8u )
        v9 = this;
      else
        v9 = (_DWORD *)*this;
      LODWORD(v11) = 2 * v7;
      memcpy((char *)v9 + 2 * this[4], (char *)v4 + 2 * a3, v11);
      std::wstring::_Eos(this, v12);
    }
  }
  return this;
}
