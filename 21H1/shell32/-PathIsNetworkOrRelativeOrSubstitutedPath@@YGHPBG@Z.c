/*
 * XREFs of ?PathIsNetworkOrRelativeOrSubstitutedPath@@YGHPBG@Z @ 0x6991B8E6
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B50D (-GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 *     ?IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z @ 0x69ADFBD0 (-IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z.c)
 * Callees:
 *     ?GetSubstitutedPath@@YGJPBGPAGI@Z @ 0x6991B916 (-GetSubstitutedPath@@YGJPBGPAGI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?PathIsNetworkOrRelativeOrSubstitutedPath@@YGHPBG@Z @ 0x6991B8E6
 * Reason: Hex-Rays returned no pseudocode for 0x6991B8E6
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006991B8E6: mov     edi, edi
 * 000000006991B8E8: push    esi; unsigned __int16 *
 * 000000006991B8E9: mov     esi, ecx
 * 000000006991B8EB: push    esi; pszPath
 * 000000006991B8EC: call    ds:__imp__PathIsNetworkPathW@4; PathIsNetworkPathW(x)
 * 000000006991B8F2: test    eax, eax
 * 000000006991B8F4: jnz     short loc_6991B911
 * 000000006991B8F6: push    esi; pszPath
 * 000000006991B8F7: call    ds:__imp__PathIsRelativeW@4; PathIsRelativeW(x)
 * 000000006991B8FD: test    eax, eax
 * 000000006991B8FF: jnz     short loc_6991B911
 * 000000006991B901: push    ecx; unsigned __int16 *
 * 000000006991B902: mov     ecx, esi
 * 000000006991B904: call    ?GetSubstitutedPath@@YGJPBGPAGI@Z; GetSubstitutedPath(ushort const *,ushort *,uint)
 * 000000006991B909: test    eax, eax
 * 000000006991B90B: jz      short loc_6991B911
 * 000000006991B90D: xor     eax, eax
 * 000000006991B90F: pop     esi
 * 000000006991B910: retn
 * 000000006991B911: xor     eax, eax
 * 000000006991B913: inc     eax
 * 000000006991B914: pop     esi
 * 000000006991B915: retn
 */
