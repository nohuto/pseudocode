/*
 * XREFs of ??1?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAE@XZ @ 0x101C0786
 * Callers:
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAEPAXI@Z @ 0x101C13F0 (--_E-$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Intern.c)
 * Callees:
 *     ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D (--_I@YGXPAXIIP6EX0@Z@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ??1?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAE@XZ @ 0x101C0786
 * Reason: Hex-Rays returned no pseudocode for 0x101C0786
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101C0786: mov     edi, edi
 * 00000000101C0788: push    edi; unsigned int
 * 00000000101C0789: push    offset ??1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ; wil::TraceLoggingProvider *
 * 00000000101C078E: mov     edi, ecx
 * 00000000101C0790: push    1; void *
 * 00000000101C0792: push    4
 * 00000000101C0794: pop     edx
 * 00000000101C0795: lea     ecx, [edi+28h]
 * 00000000101C0798: call    ??_I@YGXPAXIIP6EX0@Z@Z; `vector destructor iterator'(void *,uint,uint,void (*)(void *))
 * 00000000101C079D: mov     ecx, [edi+0Ch]
 * 00000000101C07A0: test    ecx, ecx
 * 00000000101C07A2: jz      short loc_101C07BA
 * 00000000101C07A4: and     dword ptr [edi+0Ch], 0
 * 00000000101C07A8: mov     eax, [ecx]
 * 00000000101C07AA: push    esi
 * 00000000101C07AB: push    ecx
 * 00000000101C07AC: mov     esi, [eax+8]
 * 00000000101C07AF: mov     ecx, esi; this
 * 00000000101C07B1: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101C07B7: call    esi
 * 00000000101C07B9: pop     esi
 * 00000000101C07BA: push    dword ptr [edi+4]; pv
 * 00000000101C07BD: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 00000000101C07C3: mov     dword ptr [edi], offset ??_7CHandler@CCrashDetector@@6B@; const CCrashDetector::CHandler::`vftable'
 * 00000000101C07C9: pop     edi
 * 00000000101C07CA: retn
 */
