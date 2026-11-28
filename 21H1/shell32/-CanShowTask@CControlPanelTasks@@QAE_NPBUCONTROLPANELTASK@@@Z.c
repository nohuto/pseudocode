/*
 * XREFs of ?CanShowTask@CControlPanelTasks@@QAE_NPBUCONTROLPANELTASK@@@Z @ 0x698A8542
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AAEJPAV?$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x698A8149 (-_CreateEnum@CControlPanelTasks@@AAEJPAV-$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMA.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AAEPAUCONTROLPANELTASK@@H@Z @ 0x69B8359B (-GetShowableTask@CAppletAndTaskEnum@@AAEPAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     ?CPL_EvalCondition@@YGHPAUITaskCondition@@PAW4tagCACHEDTASKCONDITION@@H@Z @ 0x698A85FF (-CPL_EvalCondition@@YGHPAUITaskCondition@@PAW4tagCACHEDTASKCONDITION@@H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CanShowTask@CControlPanelTasks@@QAE_NPBUCONTROLPANELTASK@@@Z @ 0x698A8542
 * Reason: Hex-Rays returned no pseudocode for 0x698A8542
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698A8542: mov     edi, edi
 * 00000000698A8544: push    ebp; enum tagCACHEDTASKCONDITION *
 * 00000000698A8545: mov     ebp, esp
 * 00000000698A8547: mov     eax, [ebp+arg_0]
 * 00000000698A854A: mov     edx, ecx
 * 00000000698A854C: test    eax, eax
 * 00000000698A854E: jz      short loc_698A856C
 * 00000000698A8550: mov     ecx, [eax+2Ch]
 * 00000000698A8553: test    ecx, ecx
 * 00000000698A8555: jnz     short loc_698A855D
 * 00000000698A8557: mov     al, 1
 * 00000000698A8559: pop     ebp
 * 00000000698A855A: retn    4
 * 00000000698A855D: push    dword ptr [edx+3Ch]; struct ITaskCondition *
 * 00000000698A8560: mov     edx, [edx+38h]
 * 00000000698A8563: call    ?CPL_EvalCondition@@YGHPAUITaskCondition@@PAW4tagCACHEDTASKCONDITION@@H@Z; CPL_EvalCondition(ITaskCondition *,tagCACHEDTASKCONDITION *,int)
 * 00000000698A8568: test    eax, eax
 * 00000000698A856A: jnz     short loc_698A8557
 * 00000000698A856C: xor     al, al
 * 00000000698A856E: jmp     short loc_698A8559
 */
