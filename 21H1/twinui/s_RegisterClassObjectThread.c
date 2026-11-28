/*
 * XREFs of s_RegisterClassObjectThread @ 0x1010C950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IAEKXZ @ 0x100A75EF (-InternalRelease@-$ComPtr@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Micro.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z @ 0x1010FB12 (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Detail.c)
 */

/*
 * Hex-Rays decompilation failed for s_RegisterClassObjectThread @ 0x1010C950
 * Reason: Hex-Rays returned no pseudocode for 0x1010C950
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001010C950: mov     edi, edi
 * 000000001010C952: push    ebp; char *
 * 000000001010C953: mov     ebp, esp
 * 000000001010C955: push    esi; unsigned int
 * 000000001010C956: mov     esi, offset ?g_toastFactory@@3V?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@A; Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>> g_toastFactory
 * 000000001010C95B: mov     ecx, esi
 * 000000001010C95D: call    ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease(void)
 * 000000001010C962: mov     ecx, esi
 * 000000001010C964: call    ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z; Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,>(Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> * *)
 * 000000001010C969: mov     esi, eax
 * 000000001010C96B: test    esi, esi
 * 000000001010C96D: js      loc_10195696
 * 000000001010C973: push    offset ?g_toastFactoryCookie@@3KA; lpdwRegister
 * 000000001010C978: push    1; flags
 * 000000001010C97A: push    4; dwClsContext
 * 000000001010C97C: push    ?g_toastFactory@@3V?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@A; pUnk
 * 000000001010C982: push    offset __GUID_f66beaea_8ad0_42fc_92a3_afb1a0b30e15; rclsid
 * 000000001010C987: call    ds:__imp__CoRegisterClassObject@20; CoRegisterClassObject(x,x,x,x,x)
 * 000000001010C98D: mov     esi, eax
 * 000000001010C98F: test    esi, esi
 * 000000001010C991: js      loc_1019569D
 * 000000001010C997: mov     eax, esi
 * 000000001010C999: pop     esi
 * 000000001010C99A: pop     ebp
 * 000000001010C99B: retn    4
 * 0000000010195696: mov     edx, 190h
 * 000000001019569B: jmp     short loc_101956A2
 * 000000001019569D: mov     edx, 196h
 * 00000000101956A2: mov     ecx, [ebp+4]
 * 00000000101956A5: push    esi; void *
 * 00000000101956A6: push    offset aShellTwinuiTab; "shell\\twinui\\tabletmodecontroller\\li"...
 * 00000000101956AB: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101956B0: jmp     loc_1010C997
 */
