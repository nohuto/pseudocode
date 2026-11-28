/*
 * XREFs of ?OnPropertyChanged@ConflictItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69B1FC10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AAEJXZ @ 0x69B2124F (-SetAccessibleText@ConflictItemTile@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnPropertyChanged@ConflictItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69B1FC10
 * Reason: Hex-Rays returned no pseudocode for 0x69B1FC10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B1FC10: mov     edi, edi
 * 0000000069B1FC12: push    ebp; struct DirectUI::PropertyInfo *
 * 0000000069B1FC13: mov     ebp, esp
 * 0000000069B1FC15: mov     edx, [ebp+arg_4]
 * 0000000069B1FC18: push    edi; int
 * 0000000069B1FC19: mov     edi, ecx
 * 0000000069B1FC1B: mov     ecx, [ebp+arg_0]
 * 0000000069B1FC1E: push    offset off_698125C8; struct DirectUI::PropertyInfo *
 * 0000000069B1FC23: call    ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z; DirectUI::PropNotify::IsEqual(DirectUI::PropertyInfo const *,int,DirectUI::PropertyInfo const *)
 * 0000000069B1FC28: test    al, al
 * 0000000069B1FC2A: jz      short loc_69B1FC7A
 * 0000000069B1FC2C: push    offset aIdtileaction; "idTileAction"
 * 0000000069B1FC31: call    ds:__imp__StrToID@4; StrToID(x)
 * 0000000069B1FC37: movzx   eax, ax
 * 0000000069B1FC3A: mov     ecx, edi
 * 0000000069B1FC3C: push    eax
 * 0000000069B1FC3D: call    ds:__imp_?FindDescendent@Element@DirectUI@@QAEPAV12@G@Z; DirectUI::Element::FindDescendent(ushort)
 * 0000000069B1FC43: push    [ebp+arg_C]
 * 0000000069B1FC46: mov     ecx, eax
 * 0000000069B1FC48: push    1
 * 0000000069B1FC4A: push    ds:__imp_?ContentProp@Element@DirectUI@@SGPBUPropertyInfo@2@XZ; DirectUI::Element::ContentProp(void)
 * 0000000069B1FC50: call    ds:__imp_?SetValue@Element@DirectUI@@QAEJP6GPBUPropertyInfo@2@XZHPAVValue@2@@Z; DirectUI::Element::SetValue(DirectUI::PropertyInfo const * (*)(void),int,DirectUI::Value *)
 * 0000000069B1FC56: mov     ecx, edi; this
 * 0000000069B1FC58: call    ?SetAccessibleText@ConflictItemTile@@AAEJXZ; ConflictItemTile::SetAccessibleText(void)
 * 0000000069B1FC5D: test    eax, eax
 * 0000000069B1FC5F: jns     loc_69B1FCE6
 * 0000000069B1FC65: mov     ecx, [ebp+4]
 * 0000000069B1FC68: mov     edx, 753h
 * 0000000069B1FC6D: push    eax; void *
 * 0000000069B1FC6E: push    offset aShellShell32Op; "shell\\shell32\\operationstatusmgr.cpp"
 * 0000000069B1FC73: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000069B1FC78: jmp     short loc_69B1FCE6
 * 0000000069B1FC7A: push    offset off_698125AC; struct DirectUI::PropertyInfo *
 * 0000000069B1FC7F: call    ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z; DirectUI::PropNotify::IsEqual(DirectUI::PropertyInfo const *,int,DirectUI::PropertyInfo const *)
 * 0000000069B1FC84: test    al, al
 * 0000000069B1FC86: jz      short loc_69B1FCE6
 * 0000000069B1FC88: mov     ecx, [ebp+arg_C]
 * 0000000069B1FC8B: push    esi
 * 0000000069B1FC8C: xor     esi, esi
 * 0000000069B1FC8E: call    ds:__imp_?GetInt@Value@DirectUI@@QAEHXZ; DirectUI::Value::GetInt(void)
 * 0000000069B1FC94: cmp     eax, 1
 * 0000000069B1FC97: jz      short loc_69B1FCC0
 * 0000000069B1FC99: cmp     eax, 2
 * 0000000069B1FC9C: jz      short loc_69B1FCB9
 * 0000000069B1FC9E: cmp     eax, 3
 * 0000000069B1FCA1: jz      short loc_69B1FCB2
 * 0000000069B1FCA3: add     eax, 0FFFFFFFCh
 * 0000000069B1FCA6: cmp     eax, 2
 * 0000000069B1FCA9: ja      short loc_69B1FCC5
 * 0000000069B1FCAB: mov     esi, offset aCustomcommandi; "CustomCommandIcon"
 * 0000000069B1FCB0: jmp     short loc_69B1FCC5
 * 0000000069B1FCB2: mov     esi, offset aDecideforeacht; "DecideForEachTileIcon"
 * 0000000069B1FCB7: jmp     short loc_69B1FCC5
 * 0000000069B1FCB9: mov     esi, offset aSkiptileicon; "SkipTileIcon"
 * 0000000069B1FCBE: jmp     short loc_69B1FCC5
 * 0000000069B1FCC0: mov     esi, offset aKeepsourcetile; "KeepSourceTileIcon"
 * 0000000069B1FCC5: push    offset aIdtileicon; "idTileIcon"
 * 0000000069B1FCCA: call    ds:__imp__StrToID@4; StrToID(x)
 * 0000000069B1FCD0: movzx   eax, ax
 * 0000000069B1FCD3: mov     ecx, edi
 * 0000000069B1FCD5: push    eax
 * 0000000069B1FCD6: call    ds:__imp_?FindDescendent@Element@DirectUI@@QAEPAV12@G@Z; DirectUI::Element::FindDescendent(ushort)
 * 0000000069B1FCDC: push    esi
 * 0000000069B1FCDD: mov     ecx, eax
 * 0000000069B1FCDF: call    ds:__imp_?SetClass@Element@DirectUI@@QAEJPBG@Z; DirectUI::Element::SetClass(ushort const *)
 * 0000000069B1FCE5: pop     esi
 * 0000000069B1FCE6: push    [ebp+arg_C]
 * 0000000069B1FCE9: mov     ecx, edi
 * 0000000069B1FCEB: push    [ebp+arg_8]
 * 0000000069B1FCEE: push    [ebp+arg_4]
 * 0000000069B1FCF1: push    [ebp+arg_0]
 * 0000000069B1FCF4: call    ds:__imp_?OnPropertyChanged@AccessibleButton@DirectUI@@UAEXPBUPropertyInfo@2@HPAVValue@2@1@Z; DirectUI::AccessibleButton::OnPropertyChanged(DirectUI::PropertyInfo const *,int,DirectUI::Value *,DirectUI::Value *)
 * 0000000069B1FCFA: pop     edi
 * 0000000069B1FCFB: pop     ebp
 * 0000000069B1FCFC: retn    10h
 */
