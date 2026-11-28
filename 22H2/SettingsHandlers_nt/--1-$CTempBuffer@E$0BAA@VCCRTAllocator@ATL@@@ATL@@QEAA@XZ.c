/*
 * XREFs of ??1?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180011B64
 * Callers:
 *     _ATL::CRegParser::AddValue_::_1_::dtor$0 @ 0x18022AB1F (_ATL--CRegParser--AddValue_--_1_--dtor$0.c)
 *     _ATL::CRegParser::AddValue_::_1_::dtor$2 @ 0x18022AB31 (_ATL--CRegParser--AddValue_--_1_--dtor$2.c)
 *     _ATL::CRegObject::RegisterFromResource_::_1_::dtor$1 @ 0x18022AC36 (_ATL--CRegObject--RegisterFromResource_--_1_--dtor$1.c)
 * Callees:
 *     ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ @ 0x180011B4C (-FreeHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ.c)
 */

void __fastcall ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>(
        void **a1)
{
  if ( *a1 != a1 + 1 )
    ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(a1);
}
