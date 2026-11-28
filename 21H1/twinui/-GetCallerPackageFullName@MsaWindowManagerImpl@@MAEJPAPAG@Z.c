/*
 * XREFs of ?GetCallerPackageFullName@MsaWindowManagerImpl@@MAEJPAPAG@Z @ 0x102D9880
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2DF4 (-GetCallingProcessPackageFullName@CallerIdentity@@YGJPAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCallerPackageFullName@MsaWindowManagerImpl@@MAEJPAPAG@Z @ 0x102D9880
 * Reason: Hex-Rays returned no pseudocode for 0x102D9880
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102D9880: mov     edi, edi
 * 00000000102D9882: push    ebp; this
 * 00000000102D9883: mov     ebp, esp
 * 00000000102D9885: mov     ecx, [ebp+arg_0]
 * 00000000102D9888: call    ?GetCallingProcessPackageFullName@CallerIdentity@@YGJPAPAG@Z; CallerIdentity::GetCallingProcessPackageFullName(ushort * *)
 * 00000000102D988D: pop     ebp
 * 00000000102D988E: retn    4
 */
