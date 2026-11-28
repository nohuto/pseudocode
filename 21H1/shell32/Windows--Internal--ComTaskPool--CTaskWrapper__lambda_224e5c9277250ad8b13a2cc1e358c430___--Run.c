/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::Run @ 0x69994010
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z @ 0x69AC6721 (-ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::Run @ 0x69994010
 * Reason: Hex-Rays returned no pseudocode for 0x69994010
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069994010: mov     edi, edi
 * 0000000069994012: push    ebp; unsigned int
 * 0000000069994013: mov     ebp, esp
 * 0000000069994015: mov     edx, [ebp+arg_0]
 * 0000000069994018: push    dword ptr [edx+18h]; struct Microsoft::WRL::AgileRef *
 * 000000006999401B: lea     ecx, [edx+10h]
 * 000000006999401E: mov     edx, [edx+14h]
 * 0000000069994021: call    ?ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z; ComputeEnterpriseIdForSelection(Microsoft::WRL::AgileRef const &,void *,ushort * *)
 * 0000000069994026: test    eax, eax
 * 0000000069994028: jns     short loc_6999403D
 * 000000006999402A: mov     ecx, [ebp+4]
 * 000000006999402D: mov     edx, 39Ah
 * 0000000069994032: push    eax; void *
 * 0000000069994033: push    offset aOnecoreuapInte_27; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000069994038: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000006999403D: pop     ebp
 * 000000006999403E: retn    4
 */
