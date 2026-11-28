/*
 * XREFs of ??_G?$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z @ 0x1801EAE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionInfo@@QEAA@XZ @ 0x1801EA0CC (--1CConnectionInfo@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 */

CConnectionInfo *__fastcall ATL::CComObject<CConnectionInfo>::`scalar deleting destructor'(
        CConnectionInfo *Block,
        char a2)
{
  *((_DWORD *)Block + 2) = -1073741823;
  *(_QWORD *)Block = &ATL::CComObject<CConnectionInfo>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  CConnectionInfo::~CConnectionInfo(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
