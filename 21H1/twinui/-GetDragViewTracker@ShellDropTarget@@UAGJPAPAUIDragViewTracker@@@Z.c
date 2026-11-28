/*
 * XREFs of ?GetDragViewTracker@ShellDropTarget@@UAGJPAPAUIDragViewTracker@@@Z @ 0x101111B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x101111F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101111F0.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDragViewTracker@ShellDropTarget@@UAGJPAPAUIDragViewTracker@@@Z @ 0x101111B0
 * Reason: Hex-Rays returned no pseudocode for 0x101111B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101111B0: mov     edi, edi
 * 00000000101111B2: push    ebp; char *
 * 00000000101111B3: mov     ebp, esp
 * 00000000101111B5: mov     eax, [ebp+this]
 * 00000000101111B8: push    esi; unsigned int
 * 00000000101111B9: push    [ebp+arg_4]
 * 00000000101111BC: mov     ecx, [eax+28h]
 * 00000000101111BF: push    offset __GUID_924cae84_12c0_4f00_9ed6_9ec910300e96
 * 00000000101111C4: push    ecx
 * 00000000101111C5: mov     eax, [ecx]
 * 00000000101111C7: mov     esi, [eax]
 * 00000000101111C9: cmp     esi, offset ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z; Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::QueryInterface(_GUID const &,void * *)
 * 00000000101111CF: jnz     loc_1019691F
 * 00000000101111D5: call    ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z; Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::QueryInterface(_GUID const &,void * *)
 * 00000000101111DA: mov     esi, eax
 * 00000000101111DC: test    esi, esi
 * 00000000101111DE: js      loc_1019692E
 * 00000000101111E4: xor     eax, eax
 * 00000000101111E6: pop     esi
 * 00000000101111E7: pop     ebp
 * 00000000101111E8: retn    8
 * 000000001019691F: mov     ecx, esi; this
 * 0000000010196921: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010196927: call    esi
 * 0000000010196929: jmp     loc_101111DA
 * 000000001019692E: mov     ecx, [ebp+4]
 * 0000000010196931: push    esi; void *
 * 0000000010196932: push    offset aShellTwinuiDra_0; "shell\\twinui\\dragdrop\\lib\\shelldrag"...
 * 0000000010196937: push    58h ; 'X'
 * 0000000010196939: pop     edx
 * 000000001019693A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019693F: mov     eax, esi
 * 0000000010196941: jmp     loc_101111E6
 */
