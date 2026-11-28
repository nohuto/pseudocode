/*
 * XREFs of ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SG_NPBUBoolSetting@@@Z @ 0x100F3EA9
 * Callers:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N1@Z @ 0x100F3E55 (-_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N1@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SG_NPBG0_N1@Z @ 0x100F3EE8 (-s_GetRegBool@CImmersiveSettingsCache@@SG_NPBG0_N1@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SG_NPBUBoolSetting@@@Z @ 0x100F3EA9
 * Reason: Hex-Rays returned no pseudocode for 0x100F3EA9
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100F3EA9: mov     edi, edi
 * 00000000100F3EAB: push    edi; bool
 * 00000000100F3EAC: mov     edi, ecx
 * 00000000100F3EAE: mov     edx, offset _POLID_NULL
 * 00000000100F3EB3: mov     ecx, [edi+4]
 * 00000000100F3EB6: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 00000000100F3EBB: test    eax, eax
 * 00000000100F3EBD: jz      loc_10186A10
 * 00000000100F3EC3: xor     eax, eax
 * 00000000100F3EC5: test    eax, eax
 * 00000000100F3EC7: jnz     short loc_100F3EE0
 * 00000000100F3EC9: movzx   eax, byte ptr [edi+15h]
 * 00000000100F3ECD: mov     edx, [edi+10h]
 * 00000000100F3ED0: mov     ecx, [edi+0Ch]
 * 00000000100F3ED3: push    eax; unsigned __int16 *
 * 00000000100F3ED4: movzx   eax, byte ptr [edi+14h]
 * 00000000100F3ED8: push    eax; unsigned __int16 *
 * 00000000100F3ED9: call    ?s_GetRegBool@CImmersiveSettingsCache@@SG_NPBG0_N1@Z; CImmersiveSettingsCache::s_GetRegBool(ushort const *,ushort const *,bool,bool)
 * 00000000100F3EDE: pop     edi
 * 00000000100F3EDF: retn
 * 00000000100F3EE0: cmp     eax, 1
 * 00000000100F3EE3: pop     edi
 * 00000000100F3EE4: setz    al
 * 00000000100F3EE7: retn
 * 0000000010186A10: push    esi
 * 0000000010186A11: mov     esi, [edi+8]
 * 0000000010186A14: mov     ecx, esi; this
 * 0000000010186A16: push    dword ptr [edi+4]
 * 0000000010186A19: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010186A1F: call    esi
 * 0000000010186A21: pop     esi
 * 0000000010186A22: jmp     loc_100F3EC5
 */
