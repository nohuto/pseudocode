/*
 * XREFs of ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPAPAUIAssignedAccessConfiguration@234@@Z @ 0x103BF5F9
 * Callers:
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGPAW4AssignedAccessType@234@@Z @ 0x103BF656 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGP.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPBGPAW4AssignedAccessType@234@@Z @ 0x103BF737 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJP.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AAEJPAPAUIAssignedAccessConfiguration@234@@Z @ 0x103BF5F9
 * Reason: Hex-Rays returned no pseudocode for 0x103BF5F9
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BF5F9: mov     edi, edi
 * 00000000103BF5FB: push    ebp; char *
 * 00000000103BF5FC: mov     ebp, esp
 * 00000000103BF5FE: mov     edx, [ebp+arg_0]
 * 00000000103BF601: push    esi; unsigned int
 * 00000000103BF602: and     dword ptr [edx], 0
 * 00000000103BF605: mov     esi, [ecx+4]
 * 00000000103BF608: test    esi, esi
 * 00000000103BF60A: jz      short loc_103BF62F
 * 00000000103BF60C: cmp     esi, 80040154h
 * 00000000103BF612: jz      short loc_103BF64F
 * 00000000103BF614: test    esi, esi
 * 00000000103BF616: jns     short loc_103BF62B
 * 00000000103BF618: mov     edx, 0A3h
 * 00000000103BF61D: mov     ecx, [ebp+4]
 * 00000000103BF620: push    esi; void *
 * 00000000103BF621: push    offset aOnecoreuapBase_0; "onecoreuap\\base\\embedded\\sys\\lockdo"...
 * 00000000103BF626: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103BF62B: mov     eax, esi
 * 00000000103BF62D: jmp     short loc_103BF651
 * 00000000103BF62F: mov     eax, [ecx]
 * 00000000103BF631: push    edx
 * 00000000103BF632: push    eax
 * 00000000103BF633: mov     ecx, [eax]
 * 00000000103BF635: mov     esi, [ecx+1Ch]
 * 00000000103BF638: mov     ecx, esi; this
 * 00000000103BF63A: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103BF640: call    esi
 * 00000000103BF642: mov     esi, eax
 * 00000000103BF644: test    esi, esi
 * 00000000103BF646: jns     short loc_103BF64F
 * 00000000103BF648: mov     edx, 0A5h
 * 00000000103BF64D: jmp     short loc_103BF61D
 * 00000000103BF64F: xor     eax, eax
 * 00000000103BF651: pop     esi
 * 00000000103BF652: pop     ebp
 * 00000000103BF653: retn    4
 */
