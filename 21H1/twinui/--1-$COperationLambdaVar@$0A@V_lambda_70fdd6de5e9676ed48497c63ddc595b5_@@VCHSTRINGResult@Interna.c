/*
 * XREFs of ??1?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAE@XZ @ 0x101C07CB
 * Callers:
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAEPAXI@Z @ 0x101C1420 (--_E-$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Intern.c)
 * Callees:
 *     ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D (--_I@YGXPAXIIP6EX0@Z@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ??1?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAE@XZ @ 0x101C07CB
 * Reason: Hex-Rays returned no pseudocode for 0x101C07CB
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101C07CB: mov     edi, edi
 * 00000000101C07CD: push    edi; unsigned int
 * 00000000101C07CE: push    offset ??1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ; wil::TraceLoggingProvider *
 * 00000000101C07D3: mov     edi, ecx
 * 00000000101C07D5: push    1; void *
 * 00000000101C07D7: push    4
 * 00000000101C07D9: pop     edx
 * 00000000101C07DA: lea     ecx, [edi+44h]
 * 00000000101C07DD: call    ??_I@YGXPAXIIP6EX0@Z@Z; `vector destructor iterator'(void *,uint,uint,void (*)(void *))
 * 00000000101C07E2: mov     ecx, [edi+38h]
 * 00000000101C07E5: test    ecx, ecx
 * 00000000101C07E7: jz      short loc_101C07FF
 * 00000000101C07E9: and     dword ptr [edi+38h], 0
 * 00000000101C07ED: mov     eax, [ecx]
 * 00000000101C07EF: push    esi
 * 00000000101C07F0: push    ecx
 * 00000000101C07F1: mov     esi, [eax+8]
 * 00000000101C07F4: mov     ecx, esi; this
 * 00000000101C07F6: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101C07FC: call    esi
 * 00000000101C07FE: pop     esi
 * 00000000101C07FF: push    dword ptr [edi+30h]; pv
 * 00000000101C0802: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 00000000101C0808: push    dword ptr [edi+8]; pv
 * 00000000101C080B: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 00000000101C0811: mov     dword ptr [edi], offset ??_7CHandler@CCrashDetector@@6B@; const CCrashDetector::CHandler::`vftable'
 * 00000000101C0817: pop     edi
 * 00000000101C0818: retn
 */
