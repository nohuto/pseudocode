/*
 * XREFs of ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QBE?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x101406AD
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CG?AVblob@bond@@ABV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1029F50E (-buffer_to_blob@cloud_store@wil@@CG-AVblob@bond@@ABV-$com_ptr_t@UIBuffer@Streams@Storage@Windows.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QBE?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x101406AD
 * Reason: Hex-Rays returned no pseudocode for 0x101406AD
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101406AD: mov     edi, edi
 * 00000000101406AF: push    ebp; unsigned int
 * 00000000101406B0: mov     ebp, esp
 * 00000000101406B2: mov     eax, [ecx]
 * 00000000101406B4: push    esi
 * 00000000101406B5: push    [ebp+arg_0]
 * 00000000101406B8: mov     esi, [eax]
 * 00000000101406BA: push    offset __GUID_905a0fef_bc53_11df_8c49_001e4fc686da
 * 00000000101406BF: push    eax
 * 00000000101406C0: mov     ecx, [esi]; this
 * 00000000101406C2: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101406C8: call    dword ptr [esi]
 * 00000000101406CA: pop     esi
 * 00000000101406CB: test    eax, eax
 * 00000000101406CD: jns     short loc_101406E2
 * 00000000101406CF: mov     ecx, [ebp+4]
 * 00000000101406D2: mov     edx, 1577h
 * 00000000101406D7: push    eax; void *
 * 00000000101406D8: push    offset aOnecoreInterna_13; "onecore\\internal\\sdk\\inc\\wil\\opens"...
 * 00000000101406DD: call    ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Throw_Hr(void *,uint,char const *,long)
 * 00000000101406E2: mov     eax, [ebp+arg_0]
 * 00000000101406E5: pop     ebp
 * 00000000101406E6: retn    4
 */
