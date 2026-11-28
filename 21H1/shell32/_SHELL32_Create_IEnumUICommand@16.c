/*
 * XREFs of _SHELL32_Create_IEnumUICommand@16 @ 0x69A8E560
 * Callers:
 *     <none>
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_Create_IEnumUICommand@16 @ 0x69A8E560
 * Reason: Hex-Rays returned no pseudocode for 0x69A8E560
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A8E560: mov     edi, edi
 * 0000000069A8E562: push    ebp; struct _GUID *
 * 0000000069A8E563: mov     ebp, esp
 * 0000000069A8E565: push    [ebp+arg_C]; unsigned int
 * 0000000069A8E568: mov     edx, [ebp+arg_4]
 * 0000000069A8E56B: mov     ecx, [ebp+arg_0]
 * 0000000069A8E56E: push    offset __GUID_869447da_9f84_4e2a_b92d_00642dc8a911; struct IUnknown **
 * 0000000069A8E573: push    0; unsigned int
 * 0000000069A8E575: push    0; struct tagWVTASKITEM *
 * 0000000069A8E577: push    [ebp+arg_8]; struct IUnknown *
 * 0000000069A8E57A: call    ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z; Create_IEnumUICommandWithArray(IUnknown *,tagWVTASKITEM const *,uint,IUnknown * *,uint,_GUID const &,void * *)
 * 0000000069A8E57F: pop     ebp
 * 0000000069A8E580: retn    10h
 */
