/*
 * XREFs of ??_E?$CComObject@VCConnectionInfoList@@@ATL@@UEAAPEAXI@Z @ 0x1801EAD10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionInfoList@@QEAA@XZ @ 0x1801EA788 (--1CConnectionInfoList@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 */

CConnectionInfoList *__fastcall ATL::CComObject<CConnectionInfoList>::`vector deleting destructor'(
        CConnectionInfoList *Block,
        char a2)
{
  *((_DWORD *)Block + 2) = -1073741823;
  *(_QWORD *)Block = &ATL::CComObject<CConnectionInfoList>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  CConnectionInfoList::~CConnectionInfoList(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
