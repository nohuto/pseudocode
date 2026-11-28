/*
 * XREFs of ??_E?$CComObject@VCTrustedCertificate@@@ATL@@UEAAPEAXI@Z @ 0x1801EB500
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrustedCertificate@@QEAA@XZ @ 0x1801EB014 (--1CTrustedCertificate@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 */

CTrustedCertificate *__fastcall ATL::CComObject<CTrustedCertificate>::`vector deleting destructor'(
        CTrustedCertificate *Block,
        char a2)
{
  *((_DWORD *)Block + 2) = -1073741823;
  *(_QWORD *)Block = &ATL::CComObject<CTrustedCertificate>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  CTrustedCertificate::~CTrustedCertificate(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
