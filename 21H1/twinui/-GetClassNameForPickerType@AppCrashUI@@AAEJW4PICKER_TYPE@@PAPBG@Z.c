/*
 * XREFs of ?GetClassNameForPickerType@AppCrashUI@@AAEJW4PICKER_TYPE@@PAPBG@Z @ 0x103222A6
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AAEJXZ @ 0x10321E30 (-ConfigureCrashText@AppCrashUI@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetClassNameForPickerType@AppCrashUI@@AAEJW4PICKER_TYPE@@PAPBG@Z @ 0x103222A6
 * Reason: Hex-Rays returned no pseudocode for 0x103222A6
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103222A6: mov     edi, edi
 * 00000000103222A8: push    ebp; char *
 * 00000000103222A9: mov     ebp, esp
 * 00000000103222AB: mov     eax, [ebp+arg_0]
 * 00000000103222AE: sub     eax, 0
 * 00000000103222B1: jz      short loc_103222EA
 * 00000000103222B3: sub     eax, 1
 * 00000000103222B6: jz      short loc_103222E3
 * 00000000103222B8: dec     eax
 * 00000000103222B9: sub     eax, 1
 * 00000000103222BC: jz      short loc_103222DC
 * 00000000103222BE: mov     ecx, [ebp+4]
 * 00000000103222C1: mov     edx, 8Fh
 * 00000000103222C6: push    esi; unsigned int
 * 00000000103222C7: mov     esi, 80004005h
 * 00000000103222CC: push    esi; void *
 * 00000000103222CD: push    offset aShellTwinuiPic_6; "shell\\twinui\\picker\\apptoapp\\appcra"...
 * 00000000103222D2: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103222D7: mov     eax, esi
 * 00000000103222D9: pop     esi
 * 00000000103222DA: jmp     short loc_103222F6
 * 00000000103222DC: mov     ecx, offset aCachedfileupda; "CachedFileUpdater"
 * 00000000103222E1: jmp     short loc_103222EF
 * 00000000103222E3: mov     ecx, offset aFilesavepicker; "FileSavePicker"
 * 00000000103222E8: jmp     short loc_103222EF
 * 00000000103222EA: mov     ecx, offset aFileopenpicker; "FileOpenPicker"
 * 00000000103222EF: mov     eax, [ebp+arg_4]
 * 00000000103222F2: mov     [eax], ecx
 * 00000000103222F4: xor     eax, eax
 * 00000000103222F6: pop     ebp
 * 00000000103222F7: retn    8
 */
