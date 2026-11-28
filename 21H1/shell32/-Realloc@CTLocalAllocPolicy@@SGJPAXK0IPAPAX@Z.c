/*
 * XREFs of ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69963DEF
 * Callers:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEJII@Z @ 0x6996A077 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AAEJXZ @ 0x69A6140F (-_EnsureChunkBufferCapacity@CGrep@@AAEJXZ.c)
 *     _SHWNetGetResourceInformationAlloc@16 @ 0x69AAC5D9 (_SHWNetGetResourceInformationAlloc@16.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QAEJII@Z @ 0x69AC1E67 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z @ 0x69AF466B (-_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEJII@Z @ 0x69BCC94F (-_EnsureCapacity@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollecti.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJII@Z @ 0x69BCC9F7 (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJII@Z @ 0x69C37072 (-_EnsureCapacity@-$CTSimpleArray@N$0PPPPPPPO@V-$CTPolicyLocalMem@N@@V-$CSimpleArrayStandardCompa.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69963DEF
 * Reason: Hex-Rays returned no pseudocode for 0x69963DEF
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069963DEF: mov     edi, edi
 * 0000000069963DF1: push    ebp; unsigned int
 * 0000000069963DF2: mov     ebp, esp
 * 0000000069963DF4: cmp     [ebp+hMem], 0
 * 0000000069963DF8: jnz     loc_69A08278
 * 0000000069963DFE: push    dword ptr [ebp+uBytes+4]; unsigned int
 * 0000000069963E01: push    dword ptr [ebp+uBytes]; void *
 * 0000000069963E04: push    40h ; '@'
 * 0000000069963E06: pop     edx
 * 0000000069963E07: call    ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z; CTLocalAllocPolicy::Alloc(void *,ulong,uint,void * *)
 * 0000000069963E0C: pop     ebp
 * 0000000069963E0D: retn    0Ch
 * 0000000069A08278: push    42h ; 'B'
 * 0000000069A0827A: push    dword ptr [ebp+uBytes]; uBytes
 * 0000000069A0827D: push    [ebp+hMem]; hMem
 * 0000000069A08280: call    ds:__imp__LocalReAlloc@12; LocalReAlloc(x,x,x)
 * 0000000069A08286: mov     ecx, dword ptr [ebp+uBytes+4]
 * 0000000069A08289: mov     [ecx], eax
 * 0000000069A0828B: neg     eax
 * 0000000069A0828D: sbb     eax, eax
 * 0000000069A0828F: and     eax, 7FF8FFF2h
 * 0000000069A08294: add     eax, 8007000Eh
 * 0000000069A08299: jmp     loc_69963E0C
 */
