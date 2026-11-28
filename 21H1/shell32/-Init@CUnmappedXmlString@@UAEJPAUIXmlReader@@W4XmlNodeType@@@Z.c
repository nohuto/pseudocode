/*
 * XREFs of ?Init@CUnmappedXmlString@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z @ 0x69C4D910
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReadText@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z @ 0x69C51AD7 (-s_ReadText@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Init@CUnmappedXmlString@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z @ 0x69C4D910
 * Reason: Hex-Rays returned no pseudocode for 0x69C4D910
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C4D910: mov     edi, edi
 * 0000000069C4D912: push    ebp; struct IXmlReader *
 * 0000000069C4D913: mov     ebp, esp
 * 0000000069C4D915: mov     eax, [ebp+arg_4]
 * 0000000069C4D918: lea     edx, [ecx+8]
 * 0000000069C4D91B: mov     [ecx+4], eax
 * 0000000069C4D91E: mov     ecx, [ebp+arg_0]
 * 0000000069C4D921: call    ?s_ReadText@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z; CXmlEntity::s_ReadText(IXmlReader *,ushort * *)
 * 0000000069C4D926: pop     ebp
 * 0000000069C4D927: retn    8
 */
