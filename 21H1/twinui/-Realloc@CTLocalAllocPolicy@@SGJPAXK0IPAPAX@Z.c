/*
 * XREFs of ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x102AE7DD
 * Callers:
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QAEJII@Z @ 0x102AEB2D (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AAEJXZ @ 0x103108E6 (-_EnsureChunkBufferCapacity@CGrep@@AAEJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEJII@Z @ 0x10343CEB (-_EnsureCapacity@-$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PAVCQuick.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QAEJII@Z @ 0x10375937 (-_EnsureCapacity@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x102AE7DD
 * Reason: Hex-Rays returned no pseudocode for 0x102AE7DD
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102AE7DD: mov     edi, edi
 * 00000000102AE7DF: push    ebp; unsigned int
 * 00000000102AE7E0: mov     ebp, esp
 * 00000000102AE7E2: cmp     [ebp+hMem], 0
 * 00000000102AE7E6: jnz     short loc_102AE7F8
 * 00000000102AE7E8: push    dword ptr [ebp+uBytes+4]; unsigned int
 * 00000000102AE7EB: push    dword ptr [ebp+uBytes]; void *
 * 00000000102AE7EE: push    40h ; '@'
 * 00000000102AE7F0: pop     edx
 * 00000000102AE7F1: call    ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z; CTLocalAllocPolicy::Alloc(void *,ulong,uint,void * *)
 * 00000000102AE7F6: jmp     short loc_102AE819
 * 00000000102AE7F8: push    42h ; 'B'
 * 00000000102AE7FA: push    dword ptr [ebp+uBytes]; uBytes
 * 00000000102AE7FD: push    [ebp+hMem]; hMem
 * 00000000102AE800: call    ds:__imp__LocalReAlloc@12; LocalReAlloc(x,x,x)
 * 00000000102AE806: mov     ecx, dword ptr [ebp+uBytes+4]
 * 00000000102AE809: mov     [ecx], eax
 * 00000000102AE80B: neg     eax
 * 00000000102AE80D: sbb     eax, eax
 * 00000000102AE80F: and     eax, 7FF8FFF2h
 * 00000000102AE814: add     eax, 8007000Eh
 * 00000000102AE819: pop     ebp
 * 00000000102AE81A: retn    0Ch
 */
