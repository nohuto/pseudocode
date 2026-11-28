/*
 * XREFs of ?GetDisplayName@StubImmersiveApplication@@UAGJPAPAG@Z @ 0x102E1620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDisplayName@StubImmersiveApplication@@UAGJPAPAG@Z @ 0x102E1620
 * Reason: Hex-Rays returned no pseudocode for 0x102E1620
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102E1620: mov     edi, edi
 * 00000000102E1622: push    ebp; char *
 * 00000000102E1623: mov     ebp, esp
 * 00000000102E1625: mov     ecx, [ebp+this]
 * 00000000102E1628: push    esi; unsigned int
 * 00000000102E1629: push    [ebp+arg_4]
 * 00000000102E162C: lea     ecx, [ecx+0Ch]
 * 00000000102E162F: call    ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z; Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<ushort>>::CopyTo(ushort * *)
 * 00000000102E1634: mov     esi, eax
 * 00000000102E1636: test    esi, esi
 * 00000000102E1638: jns     short loc_102E164B
 * 00000000102E163A: mov     ecx, [ebp+4]
 * 00000000102E163D: push    esi; void *
 * 00000000102E163E: push    offset aShellIncStubim; "Shell\\inc\\StubImmersiveApplication.h"
 * 00000000102E1643: push    1Dh
 * 00000000102E1645: pop     edx
 * 00000000102E1646: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102E164B: mov     eax, esi
 * 00000000102E164D: pop     esi
 * 00000000102E164E: pop     ebp
 * 00000000102E164F: retn    8
 */
