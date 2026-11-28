/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72e3622285fb04d300e2b94fdd345ac___::Run @ 0x10145490
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x100B1054 (-ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72e3622285fb04d300e2b94fdd345ac___::Run @ 0x10145490
 * Reason: Hex-Rays returned no pseudocode for 0x10145490
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010145490: mov     edi, edi
 * 0000000010145492: push    ebp; unsigned int
 * 0000000010145493: mov     ebp, esp
 * 0000000010145495: mov     eax, [ebp+arg_0]
 * 0000000010145498: mov     edx, offset aLaunchkindInkw; "/LaunchKind:InkWorkspace"
 * 000000001014549D: mov     ecx, [eax+0Ch]
 * 00000000101454A0: xor     eax, eax
 * 00000000101454A2: push    eax
 * 00000000101454A3: push    eax
 * 00000000101454A4: push    eax
 * 00000000101454A5: push    ecx
 * 00000000101454A6: call    ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z; ActivateApplicationForLaunch(ushort const *,ushort const *,ushort const *,ACTIVATEOPTIONSINTERNAL,HMONITOR__ *,ulong *)
 * 00000000101454AB: test    eax, eax
 * 00000000101454AD: jns     short loc_101454C2
 * 00000000101454AF: mov     ecx, [ebp+4]
 * 00000000101454B2: mov     edx, 0A7Ch
 * 00000000101454B7: push    eax; void *
 * 00000000101454B8: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000101454BD: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000101454C2: pop     ebp
 * 00000000101454C3: retn    4
 */
