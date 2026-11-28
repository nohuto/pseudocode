/*
 * XREFs of ?InitializePrivilegedOperations@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x10123D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$InitializePrivilegedOperationsHelper@V?$com_ptr_t@UIPrivilegedForegroundOperations@@Uerr_returncode_policy@wil@@@wil@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$com_ptr_t@UIPrivilegedForegroundOperations@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x10123D89 (--$InitializePrivilegedOperationsHelper@V-$com_ptr_t@UIPrivilegedForegroundOperations@@Uerr_retu.c)
 */

/*
 * Hex-Rays decompilation failed for ?InitializePrivilegedOperations@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x10123D60
 * Reason: Hex-Rays returned no pseudocode for 0x10123D60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010123D60: mov     edi, edi
 * 0000000010123D62: push    ebp; char *
 * 0000000010123D63: mov     ebp, esp
 * 0000000010123D65: mov     eax, [ebp+this]
 * 0000000010123D68: mov     edx, [ebp+arg_8]
 * 0000000010123D6B: add     eax, 14h
 * 0000000010123D6E: mov     ecx, [ebp+arg_4]
 * 0000000010123D71: push    esi; unsigned int
 * 0000000010123D72: push    eax
 * 0000000010123D73: call    ??$InitializePrivilegedOperationsHelper@V?$com_ptr_t@UIPrivilegedForegroundOperations@@Uerr_returncode_policy@wil@@@wil@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$com_ptr_t@UIPrivilegedForegroundOperations@@Uerr_returncode_policy@wil@@@wil@@@Z; InitializePrivilegedOperationsHelper<wil::com_ptr_t<IPrivilegedForegroundOperations,wil::err_returncode_policy>,>(_GUID const &,IUnknown *,wil::com_ptr_t<IPrivilegedForegroundOperations,wil::err_returncode_policy> &)
 * 0000000010123D78: mov     esi, eax
 * 0000000010123D7A: test    esi, esi
 * 0000000010123D7C: js      loc_1019A330
 * 0000000010123D82: xor     eax, eax
 * 0000000010123D84: pop     esi
 * 0000000010123D85: pop     ebp
 * 0000000010123D86: retn    0Ch
 * 000000001019A330: mov     ecx, [ebp+4]
 * 000000001019A333: mov     edx, 0A6h
 * 000000001019A338: push    esi; void *
 * 000000001019A339: push    offset aShellTwinuiAss; "shell\\twinui\\assignedaccessexperience"...
 * 000000001019A33E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A343: mov     eax, esi
 * 000000001019A345: jmp     loc_10123D84
 */
