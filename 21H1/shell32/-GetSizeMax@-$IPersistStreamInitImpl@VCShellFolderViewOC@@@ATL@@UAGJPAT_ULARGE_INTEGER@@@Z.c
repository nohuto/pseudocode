/*
 * XREFs of ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69C7FCC0
 * Callers:
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAT_ULARGE_INTEGER@@@Z @ 0x699B3830 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INTEGER@@_N@Z @ 0x69C7DC1A (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INT.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69C7FCC0
 * Reason: Hex-Rays returned no pseudocode for 0x69C7FCC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C7FCC0: mov     edi, edi
 * 0000000069C7FCC2: push    ebp; union _ULARGE_INTEGER *
 * 0000000069C7FCC3: mov     ebp, esp
 * 0000000069C7FCC5: mov     ecx, [ebp+arg_0]
 * 0000000069C7FCC8: push    1; struct IUnknown *
 * 0000000069C7FCCA: push    [ebp+arg_4]; void *
 * 0000000069C7FCCD: lea     eax, [ecx-88h]
 * 0000000069C7FCD3: neg     ecx
 * 0000000069C7FCD5: sbb     ecx, ecx
 * 0000000069C7FCD7: and     ecx, eax
 * 0000000069C7FCD9: lea     edx, [ecx+88h]
 * 0000000069C7FCDF: neg     edx
 * 0000000069C7FCE1: sbb     edx, edx
 * 0000000069C7FCE3: and     edx, ecx
 * 0000000069C7FCE5: mov     ecx, offset ?pPropMap@?1??GetPropertyMap@CShellFolderViewOC@@SGPAUATL_PROPMAP_ENTRY@ATL@@XZ@4PAU34@A; ATL::ATL_PROPMAP_ENTRY * `CShellFolderViewOC::GetPropertyMap(void)'::`2'::pPropMap
 * 0000000069C7FCEA: push    edx; struct ATL::ATL_PROPMAP_ENTRY *
 * 0000000069C7FCEB: call    ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INTEGER@@_N@Z; ATL::AtlIPersistStreamInit_GetSizeMax2(ATL::ATL_PROPMAP_ENTRY *,void *,IUnknown *,_ULARGE_INTEGER *,bool)
 * 0000000069C7FCF0: pop     ebp
 * 0000000069C7FCF1: retn    8
 */
