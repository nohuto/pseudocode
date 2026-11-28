/*
 * XREFs of ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2
 * Callers:
 *     ?_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32892 (-_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34E30 (-s_ConfirmDialogProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34EF0 (-s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADAA5 (-_CreateFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_DlgProc@CFolderCustomize@@CGHPAUHWND__@@IIJ@Z @ 0x69AADC90 (-_DlgProc@CFolderCustomize@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z @ 0x69AAE4DD (-_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE675 (-_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z @ 0x69AF4A90 (-_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B7553D (-_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AAEXXZ @ 0x69B7633A (-_FreeDlgDependentInfo@CFilePropSheetPage@@AAEXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 *     ?_LinkAdvancedDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A0C0 (-_LinkAdvancedDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A360 (-_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_UpdateLinkIcon@@YGXPAULINKPROP_DATA@@PAUHICON__@@@Z @ 0x69C4AEF4 (-_UpdateLinkIcon@@YGXPAULINKPROP_DATA@@PAUHICON__@@@Z.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AAEXXZ @ 0x69CA131F (-_InitDlgIconAndPath@CLibraryPropHandler@@AAEXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2
 * Reason: Hex-Rays returned no pseudocode for 0x69A2AEF2
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A2AEF2: mov     edi, edi
 * 0000000069A2AEF4: push    ebp; lParam
 * 0000000069A2AEF5: mov     ebp, esp
 * 0000000069A2AEF7: push    0
 * 0000000069A2AEF9: push    dword ptr [ebp+wParam]; wParam
 * 0000000069A2AEFC: push    170h; Msg
 * 0000000069A2AF01: push    edx; nIDDlgItem
 * 0000000069A2AF02: push    ecx; hDlg
 * 0000000069A2AF03: call    ds:__imp__SendDlgItemMessageW@20; SendDlgItemMessageW(x,x,x,x,x)
 * 0000000069A2AF09: test    eax, eax
 * 0000000069A2AF0B: jz      short loc_69A2AF14
 * 0000000069A2AF0D: push    eax; hIcon
 * 0000000069A2AF0E: call    ds:__imp__DestroyIcon@4; DestroyIcon(x)
 * 0000000069A2AF14: pop     ebp
 * 0000000069A2AF15: retn    4
 */
