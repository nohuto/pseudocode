/*
 * XREFs of ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x18025F2B0
 * Callers:
 *     _CTypeListCategorizer::CTypeListCategorizer_::_1_::dtor$0 @ 0x18025F081 (_CTypeListCategorizer--CTypeListCategorizer_--_1_--dtor$0.c)
 *     ??_GCFilterConditionCategorizer@@MEAAPEAXI@Z @ 0x18025F590 (--_GCFilterConditionCategorizer@@MEAAPEAXI@Z.c)
 *     ??_ECTypeListCategorizer@@UEAAPEAXI@Z @ 0x18025F650 (--_ECTypeListCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 */

void __fastcall CFilterConditionCategorizer::~CFilterConditionCategorizer(
        CFilterConditionCategorizer *this,
        __int64 a2)
{
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CFilterConditionCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v3 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  CBaseCategorizer::~CBaseCategorizer(this, a2);
}
