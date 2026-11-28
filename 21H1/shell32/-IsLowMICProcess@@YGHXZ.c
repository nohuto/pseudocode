/*
 * XREFs of ?IsLowMICProcess@@YGHXZ @ 0x698FBCA8
 * Callers:
 *     _SHCreateLocalServer@16 @ 0x698FB990 (_SHCreateLocalServer@16.c)
 *     ?_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z @ 0x698FB9C8 (-_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CGJPBGPAPAVCMountPoint@@@Z @ 0x69B581B1 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CGJPBGPAPAVCMountPoint@@@Z.c)
 *     ?_Init@CMtPtLocal@@AAEJPBG@Z @ 0x69B58E3A (-_Init@CMtPtLocal@@AAEJPBG@Z.c)
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 * Callees:
 *     ?IsProcessLowIL@@YGJPAX@Z @ 0x698FBCBB (-IsProcessLowIL@@YGJPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsLowMICProcess@@YGHXZ @ 0x698FBCA8
 * Reason: Hex-Rays returned no pseudocode for 0x698FBCA8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FBCA8: call    ds:__imp__GetCurrentProcess@0; GetCurrentProcess()
 * 00000000698FBCAE: mov     ecx, eax
 * 00000000698FBCB0: call    ?IsProcessLowIL@@YGJPAX@Z; IsProcessLowIL(void *)
 * 00000000698FBCB5: neg     eax
 * 00000000698FBCB7: sbb     eax, eax
 * 00000000698FBCB9: inc     eax
 * 00000000698FBCBA: retn
 */
