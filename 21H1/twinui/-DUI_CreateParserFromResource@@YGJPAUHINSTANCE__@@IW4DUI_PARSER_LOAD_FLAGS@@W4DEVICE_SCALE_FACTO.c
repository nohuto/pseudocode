/*
 * XREFs of ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CC99B
 * Callers:
 *     ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CD140 (-ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AAEJXZ @ 0x103CD2CE (-_InitParserForThread@CDUIResourceManager@@AAEJXZ.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@P6GPAVValue@5@PBGPAX@Z5@Z @ 0x103CC9CC (-DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@.c)
 *     ?_DUI_CreateParserFromResourceNoCallback@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CD22C (-_DUI_CreateParserFromResourceNoCallback@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@.c)
 */

/*
 * Hex-Rays decompilation failed for ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CC99B
 * Reason: Hex-Rays returned no pseudocode for 0x103CC99B
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103CC99B: mov     edi, edi
 * 00000000103CC99D: push    ebp; HWND
 * 00000000103CC99E: mov     ebp, esp
 * 00000000103CC9A0: mov     eax, [ebp+arg_C]
 * 00000000103CC9A3: and     dword ptr [eax], 0
 * 00000000103CC9A6: test    [ebp+arg_0], 1
 * 00000000103CC9AA: jz      short loc_103CC9BC
 * 00000000103CC9AC: push    ecx; struct DirectUI::DUIXmlParser **
 * 00000000103CC9AD: push    ecx; HWND
 * 00000000103CC9AE: push    eax; enum DEVICE_SCALE_FACTOR
 * 00000000103CC9AF: push    [ebp+arg_8]; unsigned int
 * 00000000103CC9B2: push    [ebp+arg_4]; HINSTANCE
 * 00000000103CC9B5: call    ?DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@P6GPAVValue@5@PBGPAX@Z5@Z; DUI_CreateParserWithCallbackFromResource(HINSTANCE__ *,uint,DEVICE_SCALE_FACTOR,HWND__ *,DirectUI::DUIXmlParser * *,DirectUI::Value * (*)(ushort const *,void *),void *)
 * 00000000103CC9BA: jmp     short loc_103CC9C8
 * 00000000103CC9BC: push    eax; enum DEVICE_SCALE_FACTOR
 * 00000000103CC9BD: push    [ebp+arg_8]; unsigned int
 * 00000000103CC9C0: push    [ebp+arg_4]; HINSTANCE
 * 00000000103CC9C3: call    ?_DUI_CreateParserFromResourceNoCallback@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z; _DUI_CreateParserFromResourceNoCallback(HINSTANCE__ *,uint,DEVICE_SCALE_FACTOR,HWND__ *,DirectUI::DUIXmlParser * *)
 * 00000000103CC9C8: pop     ebp
 * 00000000103CC9C9: retn    10h
 */
