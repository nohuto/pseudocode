/*
 * XREFs of ??_E?$CComObject@VCOperator@@@ATL@@UEAAPEAXI@Z @ 0x1801EA0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1COperator@@QEAA@XZ @ 0x1801E6EDC (--1COperator@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 */

COperator *__fastcall ATL::CComObject<COperator>::`vector deleting destructor'(COperator *Block, char a2)
{
  *((_DWORD *)Block + 2) = -1073741823;
  *(_QWORD *)Block = &ATL::CComObject<COperator>::`vftable';
  _InterlockedDecrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
  COperator::~COperator(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
