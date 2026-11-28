/*
 * XREFs of ?GetRuntimeClassName@CProtocolActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101A6200
 * Callers:
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x10154CF0 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WBA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WCA@AGJPAPAUHSTRING__@@@Z @ 0x10154D00 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WCA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WEA@AGJPAPAUHSTRING__@@@Z @ 0x10154D10 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WEA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WEE@AGJPAPAUHSTRING__@@@Z @ 0x10154D20 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WEE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WEI@AGJPAPAUHSTRING__@@@Z @ 0x10154D30 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WEI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WEM@AGJPAPAUHSTRING__@@@Z @ 0x10154D40 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WEM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WJA@AGJPAPAUHSTRING__@@@Z @ 0x10154D50 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WJA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WJE@AGJPAPAUHSTRING__@@@Z @ 0x10154D60 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WJE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WJI@AGJPAPAUHSTRING__@@@Z @ 0x10154D70 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WJI@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CProtocolActivatedEventArgs::GetRuntimeClassName(CProtocolActivatedEventArgs *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ProtocolActivatedEventArgs", 0x3Eu, string);
}
