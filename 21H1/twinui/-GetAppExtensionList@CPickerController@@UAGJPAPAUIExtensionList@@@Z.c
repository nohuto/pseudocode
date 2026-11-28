/*
 * XREFs of ?GetAppExtensionList@CPickerController@@UAGJPAPAUIExtensionList@@@Z @ 0x103238B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B (-CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetAppExtensionList@CPickerController@@UAGJPAPAUIExtensionList@@@Z @ 0x103238B0
 * Reason: Hex-Rays returned no pseudocode for 0x103238B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103238B0: mov     edi, edi
 * 00000000103238B2: push    ebp; struct _GUID *
 * 00000000103238B3: mov     ebp, esp
 * 00000000103238B5: mov     eax, [ebp+this]
 * 00000000103238B8: xor     edx, edx
 * 00000000103238BA: push    [ebp+arg_4]; unsigned __int16 *
 * 00000000103238BD: push    offset __GUID_d4a2dedc_093c_4f38_8499_10818ff121e2; unsigned __int16 *
 * 00000000103238C2: mov     ecx, [eax+44h]
 * 00000000103238C5: call    ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z; CExtensionList::CreateInstance(ushort const *,ushort const *,_GUID const &,void * *)
 * 00000000103238CA: pop     ebp
 * 00000000103238CB: retn    8
 */
