/*
 * XREFs of ?GetGameEntryFromAppId@CQueryKnownGameList@@UAGJPBGPAPAUIGameEntry@KnownGameList@@@Z @ 0x100AA250
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z @ 0x100AA1A9 (-CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z.c)
 * Callees:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetGameEntryFromAppId@CQueryKnownGameList@@UAGJPBGPAPAUIGameEntry@KnownGameList@@@Z @ 0x100AA250
 * Reason: Hex-Rays returned no pseudocode for 0x100AA250
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100AA250: mov     edi, edi
 * 00000000100AA252: push    ebp; char *
 * 00000000100AA253: mov     ebp, esp
 * 00000000100AA255: mov     eax, [ebp+arg_8]
 * 00000000100AA258: push    esi; unsigned int
 * 00000000100AA259: test    eax, eax
 * 00000000100AA25B: jz      loc_10182D12
 * 00000000100AA261: mov     ecx, [ebp+this]; this
 * 00000000100AA264: and     dword ptr [eax], 0
 * 00000000100AA267: push    eax; struct KnownGameList::IGameEntry **
 * 00000000100AA268: push    0; unsigned int
 * 00000000100AA26A: push    [ebp+arg_4]; unsigned __int16 *
 * 00000000100AA26D: call    ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z; CQueryKnownGameList::GetGameEntryByIdentifier(ushort const *,ulong,KnownGameList::IGameEntry * *)
 * 00000000100AA272: mov     esi, eax
 * 00000000100AA274: mov     eax, 80070490h
 * 00000000100AA279: cmp     esi, eax
 * 00000000100AA27B: jnz     loc_10182D38
 * 00000000100AA281: pop     esi
 * 00000000100AA282: pop     ebp
 * 00000000100AA283: retn    0Ch
 * 0000000010182D12: mov     esi, 80004003h
 * 0000000010182D17: mov     edx, 148h
 * 0000000010182D1C: jmp     short loc_10182D23
 * 0000000010182D1E: mov     edx, 14Fh
 * 0000000010182D23: mov     ecx, [ebp+4]
 * 0000000010182D26: push    esi; void *
 * 0000000010182D27: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 0000000010182D2C: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010182D31: mov     eax, esi
 * 0000000010182D33: jmp     loc_100AA281
 * 0000000010182D38: test    esi, esi
 * 0000000010182D3A: js      short loc_10182D1E
 * 0000000010182D3C: xor     eax, eax
 * 0000000010182D3E: jmp     loc_100AA281
 */
