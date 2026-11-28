/*
 * XREFs of ?QueryInterface@CActiveDesktop@@UAGJABU_GUID@@PAPAX@Z @ 0x69C75190
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B34B0 (-QueryInterface@CActiveDesktop@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CActiveDesktop@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B34C0 (-QueryInterface@CActiveDesktop@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CActiveDesktop@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B34D0 (-QueryInterface@CActiveDesktop@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CActiveDesktop@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B34E0 (-QueryInterface@CActiveDesktop@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CActiveDesktop_CreateInstance@12 @ 0x69C75B30 (_CActiveDesktop_CreateInstance@12.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_Initialize@CActiveDesktop@@AAEXXZ @ 0x69C75833 (-_Initialize@CActiveDesktop@@AAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryInterface@CActiveDesktop@@UAGJABU_GUID@@PAPAX@Z @ 0x69C75190
 * Reason: Hex-Rays returned no pseudocode for 0x69C75190
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C75190: mov     edi, edi
 * 0000000069C75192: push    ebp; struct _GUID *
 * 0000000069C75193: mov     ebp, esp
 * 0000000069C75195: mov     ecx, [ebp+riid]
 * 0000000069C75198: mov     edx, offset _IID_IActiveDesktop
 * 0000000069C7519D: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069C751A2: test    eax, eax
 * 0000000069C751A4: jz      short loc_69C751AE
 * 0000000069C751A6: mov     ecx, [ebp+that]; this
 * 0000000069C751A9: call    ?_Initialize@CActiveDesktop@@AAEXXZ; CActiveDesktop::_Initialize(void)
 * 0000000069C751AE: push    [ebp+ppv]; ppv
 * 0000000069C751B1: push    [ebp+riid]; riid
 * 0000000069C751B4: push    offset stru_6982A748; pqit
 * 0000000069C751B9: push    [ebp+that]; that
 * 0000000069C751BC: call    ds:__imp__QISearch@16; QISearch(x,x,x,x)
 * 0000000069C751C2: pop     ebp
 * 0000000069C751C3: retn    0Ch
 */
