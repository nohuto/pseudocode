/*
 * XREFs of ?IsPublisherProtected@@YA_NPEBG@Z @ 0x180126690
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180011FA0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z @ 0x1801266AC (-IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z.c)
 */

bool __fastcall IsPublisherProtected(PublisherProtection *a1, const unsigned __int16 *a2)
{
  return PublisherProtection::IsPublisherProtectedType(a1, a2);
}
