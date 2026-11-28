/*
 * XREFs of _lambda_c050cc6b1912262f7df70c79220945fc_::operator() @ 0x10143385
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x10143F00 (std--_Func_impl_std--_Callable_obj__lambda_c050cc6b1912262f7df70c79220945fc__0__std-_ea_10143F00.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A64A (-ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_c050cc6b1912262f7df70c79220945fc_::operator() @ 0x10143385
 * Reason: Hex-Rays returned no pseudocode for 0x10143385
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010143385: mov     edi, edi
 * 0000000010143387: push    ebp; char *
 * 0000000010143388: mov     ebp, esp
 * 000000001014338A: mov     eax, [ecx]
 * 000000001014338C: push    esi; unsigned int
 * 000000001014338D: mov     esi, [eax+78h]
 * 0000000010143390: mov     eax, [ecx+0Ch]
 * 0000000010143393: test    eax, eax
 * 0000000010143395: jz      short loc_1014339B
 * 0000000010143397: mov     edx, [eax]
 * 0000000010143399: jmp     short loc_1014339D
 * 000000001014339B: xor     edx, edx
 * 000000001014339D: mov     eax, [ecx+4]
 * 00000000101433A0: test    eax, eax
 * 00000000101433A2: jz      short loc_101433A8
 * 00000000101433A4: mov     ecx, [eax]
 * 00000000101433A6: jmp     short loc_101433AA
 * 00000000101433A8: xor     ecx, ecx
 * 00000000101433AA: push    0
 * 00000000101433AC: push    0
 * 00000000101433AE: push    [ebp+arg_0]
 * 00000000101433B1: push    esi
 * 00000000101433B2: call    ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z; ActivateApplicationForExperienceWithPropertySet(ushort const *,ushort const *,ushort const *,Windows::Foundation::Collections::IPropertySet *,ActivateApplicationForExperienceOptions,ulong *)
 * 00000000101433B7: mov     esi, eax
 * 00000000101433B9: test    esi, esi
 * 00000000101433BB: jns     short loc_101433D0
 * 00000000101433BD: mov     ecx, [ebp+4]
 * 00000000101433C0: mov     edx, 33Ch
 * 00000000101433C5: push    esi; void *
 * 00000000101433C6: push    offset aShellTwinuiMod; "shell\\twinui\\modalexperiencemanager\\"...
 * 00000000101433CB: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101433D0: mov     eax, esi
 * 00000000101433D2: pop     esi
 * 00000000101433D3: pop     ebp
 * 00000000101433D4: retn    4
 */
