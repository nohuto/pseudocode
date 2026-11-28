/*
 * XREFs of ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ @ 0x18027CBD4
 * Callers:
 *     _COpenWithExplorerCommandEnumerator::_EnsureInitialized_::_1_::dtor$0 @ 0x180283D19 (_COpenWithExplorerCommandEnumerator--_EnsureInitialized_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1802714C4 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CSimpleTaskItem>::~CComPtr<CSimpleTaskItem>(CSimpleTaskItem **a1)
{
  CSimpleTaskItem *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CSimpleTaskItem::Release(v1);
  return result;
}
