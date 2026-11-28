/*
 * XREFs of ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180022728
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800226C8 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180079430 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800773D0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char *__fastcall CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(char *a1)
{
  CCollapsingClient *v2; // rcx

  v2 = (CCollapsingClient *)(a1 + 8);
  *(_QWORD *)v2 = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(v2);
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x70);
  return a1;
}
