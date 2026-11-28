/*
 * XREFs of ??_G?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAPEAXI@Z @ 0x1801EB5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrustedCertificateList@@QEAA@XZ @ 0x1801EB0A4 (--1CTrustedCertificateList@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 */

CTrustedCertificateList *__fastcall ATL::CComObject<CTrustedCertificateList>::`scalar deleting destructor'(
        CTrustedCertificateList *Block,
        char a2)
{
  *((_DWORD *)Block + 2) = -1073741823;
  *(_QWORD *)Block = &ATL::CComObject<CTrustedCertificateList>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  CTrustedCertificateList::~CTrustedCertificateList(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
