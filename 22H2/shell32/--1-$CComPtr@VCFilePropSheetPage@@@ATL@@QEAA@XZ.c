/*
 * XREFs of ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ @ 0x18031F0D4
 * Callers:
 *     _CHideSelectedCommand::Invoke_::_1_::dtor$0 @ 0x18032060C (_CHideSelectedCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18001D988 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CFilePropSheetPage>::~CComPtr<CFilePropSheetPage>(CFilePropSheetPage **a1)
{
  CFilePropSheetPage *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CFilePropSheetPage::Release(v1);
  return result;
}
