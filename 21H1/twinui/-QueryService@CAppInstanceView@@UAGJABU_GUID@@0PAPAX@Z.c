/*
 * XREFs of ?QueryService@CAppInstanceView@@UAGJABU_GUID@@0PAPAX@Z @ 0x10304CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@123@ABU_GUID@@PAPAX@Z @ 0x10301F4B (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIIns_ea_10301F4B.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryService@CAppInstanceView@@UAGJABU_GUID@@0PAPAX@Z @ 0x10304CC0
 * Reason: Hex-Rays returned no pseudocode for 0x10304CC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010304CC0: mov     edi, edi
 * 0000000010304CC2: push    ebp; struct _GUID *
 * 0000000010304CC3: mov     ebp, esp
 * 0000000010304CC5: mov     ecx, [ebp+guidService]
 * 0000000010304CC8: mov     edx, offset _IID_IHostedApplicationView
 * 0000000010304CCD: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000010304CD2: push    [ebp+ppvOut]; ppvOut
 * 0000000010304CD5: test    eax, eax
 * 0000000010304CD7: jz      short loc_10304CE9
 * 0000000010304CD9: mov     ecx, [ebp+this]
 * 0000000010304CDC: mov     edx, [ebp+riid]
 * 0000000010304CDF: lea     ecx, [ecx-38h]
 * 0000000010304CE2: call    ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@123@ABU_GUID@@PAPAX@Z
 * 0000000010304CE7: jmp     short loc_10304CFB
 * 0000000010304CE9: push    [ebp+riid]; riid
 * 0000000010304CEC: mov     eax, [ebp+this]
 * 0000000010304CEF: push    [ebp+guidService]; guidService
 * 0000000010304CF2: push    dword ptr [eax-28h]; punk
 * 0000000010304CF5: call    ds:__imp__IUnknown_QueryService@16; IUnknown_QueryService(x,x,x,x)
 * 0000000010304CFB: pop     ebp
 * 0000000010304CFC: retn    10h
 */
