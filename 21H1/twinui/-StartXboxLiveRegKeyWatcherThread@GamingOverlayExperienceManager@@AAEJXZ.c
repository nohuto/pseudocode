/*
 * XREFs of ?StartXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274DBF
 * Callers:
 *     ?add_XboxLiveKeyChanged@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276B10 (-add_XboxLiveKeyChanged@GamingOverlayExperienceManager@@UAGJPAU-$ITypedEventHandler@PAUIGamingOv.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?StartXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274DBF
 * Reason: Hex-Rays returned no pseudocode for 0x10274DBF
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010274DBF: mov     edi, edi
 * 0000000010274DC1: push    ebp; void *
 * 0000000010274DC2: mov     ebp, esp
 * 0000000010274DC4: lea     eax, [ecx+11Ch]
 * 0000000010274DCA: push    eax; pHandle
 * 0000000010274DCB: push    0; pfnCallback
 * 0000000010274DCD: push    1000h; flags
 * 0000000010274DD2: push    ecx; pData
 * 0000000010274DD3: push    offset ?StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CGKPAX@Z; pfnThreadProc
 * 0000000010274DD8: call    ds:__imp__SHCreateThreadWithHandle@20; SHCreateThreadWithHandle(x,x,x,x,x)
 * 0000000010274DDE: test    eax, eax
 * 0000000010274DE0: jnz     short loc_10274DF6
 * 0000000010274DE2: mov     ecx, [ebp+4]
 * 0000000010274DE5: mov     edx, 568h
 * 0000000010274DEA: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010274DEF: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 0000000010274DF4: pop     ebp
 * 0000000010274DF5: retn
 * 0000000010274DF6: xor     eax, eax
 * 0000000010274DF8: pop     ebp
 * 0000000010274DF9: retn
 */
