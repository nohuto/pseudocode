/*
 * XREFs of ?OnListenedPropertyChanged@AccountActionsUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103638C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z @ 0x101CC48B (-TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnListenedPropertyChanged@AccountActionsUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103638C0
 * Reason: Hex-Rays returned no pseudocode for 0x103638C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103638C0: mov     edi, edi
 * 00000000103638C2: push    ebp; int
 * 00000000103638C3: mov     ebp, esp
 * 00000000103638C5: push    ecx
 * 00000000103638C6: call    ds:__imp_?PressedProp@TouchButton@DirectUI@@SGPBUPropertyInfo@2@XZ; DirectUI::TouchButton::PressedProp(void)
 * 00000000103638CC: mov     edx, [ebp+arg_8]
 * 00000000103638CF: mov     ecx, [ebp+arg_4]
 * 00000000103638D2: push    eax; struct DirectUI::PropertyInfo *
 * 00000000103638D3: call    ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z; DirectUI::PropNotify::IsEqual(DirectUI::PropertyInfo const *,int,DirectUI::PropertyInfo const *)
 * 00000000103638D8: test    al, al
 * 00000000103638DA: jz      short locret_1036390D
 * 00000000103638DC: mov     ecx, [ebp+arg_10]
 * 00000000103638DF: push    esi
 * 00000000103638E0: xor     esi, esi
 * 00000000103638E2: mov     [ebp+var_4], esi
 * 00000000103638E5: call    ds:__imp_?GetBool@Value@DirectUI@@QAE_NXZ; DirectUI::Value::GetBool(void)
 * 00000000103638EB: movzx   eax, al
 * 00000000103638EE: lea     ecx, [ebp+var_4]; this
 * 00000000103638F1: push    esi; unsigned int *
 * 00000000103638F2: neg     eax
 * 00000000103638F4: push    esi
 * 00000000103638F5: sbb     eax, eax
 * 00000000103638F7: push    esi; struct tagPOINT
 * 00000000103638F8: add     eax, 5
 * 00000000103638FB: push    eax; unsigned int
 * 00000000103638FC: push    [ebp+arg_0]; struct DirectUI::Element *
 * 00000000103638FF: call    ?TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z; DirectUI::DuiPVLTrigger::TriggerTap(DirectUI::Element *,uint,tagPOINT,ulong *)
 * 0000000010363904: lea     ecx, [ebp+var_4]
 * 0000000010363907: call    ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ; CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(void)
 * 000000001036390C: pop     esi
 * 000000001036390D: leave
 * 000000001036390E: retn    14h
 */
