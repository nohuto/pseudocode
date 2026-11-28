/*
 * XREFs of ?OnPropertyChanged@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x102B6270
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnPropertyChanged@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x102B6270
 * Reason: Hex-Rays returned no pseudocode for 0x102B6270
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102B6270: mov     edi, edi
 * 00000000102B6272: push    ebp; int
 * 00000000102B6273: mov     ebp, esp
 * 00000000102B6275: call    ds:__imp_?WindowActiveProp@Element@DirectUI@@SGPBUPropertyInfo@2@XZ; DirectUI::Element::WindowActiveProp(void)
 * 00000000102B627B: mov     edx, [ebp+arg_C]
 * 00000000102B627E: mov     ecx, [ebp+arg_8]
 * 00000000102B6281: push    eax; struct DirectUI::PropertyInfo *
 * 00000000102B6282: call    ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z; DirectUI::PropNotify::IsEqual(DirectUI::PropertyInfo const *,int,DirectUI::PropertyInfo const *)
 * 00000000102B6287: test    al, al
 * 00000000102B6289: jz      short loc_102B62F3
 * 00000000102B628B: mov     ecx, [ebp+arg_10]
 * 00000000102B628E: push    ebx
 * 00000000102B628F: call    ds:__imp_?GetBool@Value@DirectUI@@QAE_NXZ; DirectUI::Value::GetBool(void)
 * 00000000102B6295: mov     ecx, [ebp+arg_14]
 * 00000000102B6298: mov     bl, al
 * 00000000102B629A: call    ds:__imp_?GetBool@Value@DirectUI@@QAE_NXZ; DirectUI::Value::GetBool(void)
 * 00000000102B62A0: cmp     al, bl
 * 00000000102B62A2: pop     ebx
 * 00000000102B62A3: jz      short loc_102B62F3
 * 00000000102B62A5: mov     ecx, [ebp+arg_14]
 * 00000000102B62A8: call    ds:__imp_?GetBool@Value@DirectUI@@QAE_NXZ; DirectUI::Value::GetBool(void)
 * 00000000102B62AE: test    al, al
 * 00000000102B62B0: jnz     short loc_102B62F3
 * 00000000102B62B2: push    esi
 * 00000000102B62B3: mov     esi, [ebp+this]
 * 00000000102B62B6: cmp     [esi+0F4h], al
 * 00000000102B62BC: jz      short loc_102B62F2
 * 00000000102B62BE: push    14h; dwBytes
 * 00000000102B62C0: push    8; dwFlags
 * 00000000102B62C2: call    ds:__imp__GetProcessHeap@0; GetProcessHeap()
 * 00000000102B62C8: push    eax; hHeap
 * 00000000102B62C9: call    ds:__imp__HeapAlloc@12; HeapAlloc(x,x,x)
 * 00000000102B62CF: test    eax, eax
 * 00000000102B62D1: jz      short loc_102B62F2
 * 00000000102B62D3: and     dword ptr [eax+4], 0
 * 00000000102B62D7: mov     edx, ?AsynchronousCancel@AsynchronousCancelEvent@@2VUID@@A; UID AsynchronousCancelEvent::AsynchronousCancel
 * 00000000102B62DD: push    83F8h
 * 00000000102B62E2: mov     [eax+4], edx
 * 00000000102B62E5: mov     ecx, [esi+0C0h]
 * 00000000102B62EB: push    eax
 * 00000000102B62EC: call    ds:__imp_?_PostEvent@Element@DirectUI@@AAEXPAUEvent@2@H@Z; DirectUI::Element::_PostEvent(DirectUI::Event *,int)
 * 00000000102B62F2: pop     esi
 * 00000000102B62F3: xor     eax, eax
 * 00000000102B62F5: pop     ebp
 * 00000000102B62F6: retn    18h
 */
