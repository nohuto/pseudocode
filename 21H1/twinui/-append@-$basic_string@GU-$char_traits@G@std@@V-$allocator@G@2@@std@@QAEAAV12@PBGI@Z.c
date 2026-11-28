/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x101DE15A
 * Callers:
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x101DD510 (-TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@.c)
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x101DD629 (-TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@W.c)
 *     ?CreateAppLaunchUriFromComponents@@YG?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PBG00@Z @ 0x101E7274 (-CreateAppLaunchUriFromComponents@@YG-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@ABV10@PBG@Z @ 0x102A09A7 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YG-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     CreateCustomToolKeysData @ 0x102A1D1F (CreateCustomToolKeysData.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXI@Z @ 0x100A8255 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXI@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NI_N@Z @ 0x100F0259 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NI_N@Z.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE_NPBG@Z @ 0x100F028B (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE_NPBG@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE0C5 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 */

_DWORD *__userpurge std::wstring::append@<eax>(
        int a1@<edx>,
        _DWORD *a2@<ecx>,
        int a3@<ebx>,
        _BYTE *Src,
        unsigned int a5)
{
  _DWORD *v6; // eax
  int v8; // ecx
  _DWORD *v9; // ecx
  size_t v10; // [esp-8h] [ebp-14h]
  int v11; // [esp+8h] [ebp-4h]

  if ( std::wstring::_Inside(a2, a1, (unsigned int)Src) )
  {
    if ( a2[5] < 8u )
      v6 = a2;
    else
      v6 = (_DWORD *)*a2;
    return std::wstring::append(a2, a2, (Src - (_BYTE *)v6) >> 1, a5);
  }
  else
  {
    v8 = a2[4];
    HIDWORD(v10) = a3;
    if ( ~v8 <= a5 )
      std::wstring::_Xlen();
    if ( a5 )
    {
      v11 = v8 + a5;
      if ( std::wstring::_Grow((int)a2, a5, v8 + a5, 0) )
      {
        if ( a2[5] < 8u )
          v9 = a2;
        else
          v9 = (_DWORD *)*a2;
        LODWORD(v10) = 2 * a5;
        memcpy((char *)v9 + 2 * a2[4], Src, v10);
        std::wstring::_Eos(a2, v11);
      }
    }
    return a2;
  }
}
