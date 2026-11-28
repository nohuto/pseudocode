/*
 * XREFs of ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ @ 0x180510424
 * Callers:
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$2 @ 0x1805111D9 (_CLibrarySimpleRibbonCommand--Invoke_--_1_--dtor$2.c)
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$3 @ 0x1805111E5 (_CLibrarySimpleRibbonCommand--Invoke_--_1_--dtor$3.c)
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$4 @ 0x1805111F1 (_CLibrarySimpleRibbonCommand--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180521CDC (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 */

unsigned int __fastcall ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(CManageLibraryTaskBase **a1)
{
  CManageLibraryTaskBase *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CManageLibraryTaskBase::Release(v1);
  return result;
}
