/*
 * XREFs of ?_InitializeSmoothers@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26D87
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?s_CreateInstance@CFilterSmoother@@SGJPBNH0HHNPAPAV1@@Z @ 0x69C372D3 (-s_CreateInstance@CFilterSmoother@@SGJPBNH0HHNPAPAV1@@Z.c)
 *     ?s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z @ 0x69C37344 (-s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_InitializeSmoothers@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26D87
 * Reason: Hex-Rays returned no pseudocode for 0x69B26D87
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B26D87: fld     ds:__real@3fe0000000000000
 * 0000000069B26D8D: push    esi; struct CPhysicsSmoother **
 * 0000000069B26D8E: sub     esp, 18h
 * 0000000069B26D91: mov     esi, ecx
 * 0000000069B26D93: fstp    [esp+1Ch+var_C]; double
 * 0000000069B26D97: fld     ds:__real@3fd3333333333333
 * 0000000069B26D9D: lea     ecx, [esi+7E4h]
 * 0000000069B26DA3: fstp    qword ptr [esp+1Ch+var_14]; double
 * 0000000069B26DA7: fld1
 * 0000000069B26DA9: fstp    qword ptr [esp+1Ch+var_1C]; double
 * 0000000069B26DAC: call    ?s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z; CPhysicsSmoother::s_CreateInstance(double,double,double,CPhysicsSmoother * *)
 * 0000000069B26DB1: test    eax, eax
 * 0000000069B26DB3: js      short loc_69B26E21
 * 0000000069B26DB5: fld     ds:__real@3fd6666666666666
 * 0000000069B26DBB: lea     ecx, [esi+7E8h]
 * 0000000069B26DC1: sub     esp, 18h
 * 0000000069B26DC4: fstp    [esp+1Ch+var_C]; double
 * 0000000069B26DC8: fld     ds:__real@4014000000000000
 * 0000000069B26DCE: fst     qword ptr [esp+1Ch+var_14]; double *
 * 0000000069B26DD2: fstp    qword ptr [esp+1Ch+var_1C]; double *
 * 0000000069B26DD5: call    ?s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z; CPhysicsSmoother::s_CreateInstance(double,double,double,CPhysicsSmoother * *)
 * 0000000069B26DDA: test    eax, eax
 * 0000000069B26DDC: js      short loc_69B26E21
 * 0000000069B26DDE: fld     ds:__real@3fc999999999999a
 * 0000000069B26DE4: lea     eax, [esi+7F8h]
 * 0000000069B26DEA: push    ecx
 * 0000000069B26DEB: push    ecx
 * 0000000069B26DEC: fstp    [esp+0Ch+var_C]; double
 * 0000000069B26DEF: push    eax; int
 * 0000000069B26DF0: sub     esp, 0Ch
 * 0000000069B26DF3: call    ?s_CreateInstance@CFilterSmoother@@SGJPBNH0HHNPAPAV1@@Z; CFilterSmoother::s_CreateInstance(double const *,int,double const *,int,int,double,CFilterSmoother * *)
 * 0000000069B26DF8: test    eax, eax
 * 0000000069B26DFA: js      short loc_69B26E21
 * 0000000069B26DFC: fld     ds:__real@3fdccccccccccccd
 * 0000000069B26E02: lea     ecx, [esi+7FCh]
 * 0000000069B26E08: sub     esp, 18h
 * 0000000069B26E0B: fst     [esp+1Ch+var_C]; double
 * 0000000069B26E0F: fstp    qword ptr [esp+1Ch+var_14]; double
 * 0000000069B26E13: fld     ds:__real@4089000000000000
 * 0000000069B26E19: fstp    qword ptr [esp+1Ch+var_1C]; double
 * 0000000069B26E1C: call    ?s_CreateInstance@CPhysicsSmoother@@SGJNNNPAPAV1@@Z; CPhysicsSmoother::s_CreateInstance(double,double,double,CPhysicsSmoother * *)
 * 0000000069B26E21: pop     esi
 * 0000000069B26E22: retn
 */
