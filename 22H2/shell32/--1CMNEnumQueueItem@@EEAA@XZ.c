/*
 * XREFs of ??1CMNEnumQueueItem@@EEAA@XZ @ 0x18057510C
 * Callers:
 *     ??_GCMNEnumQueueItem@@EEAAPEAXI@Z @ 0x180575280 (--_GCMNEnumQueueItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 */

void __fastcall CMNEnumQueueItem::~CMNEnumQueueItem(CMNEnumQueueItem *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
  v2 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_FreeOrderItem, (void *)1);
    *((_QWORD *)this + 3) = 0LL;
  }
  *(_QWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CQueueItem::`vftable'{for `IQueryContinue'};
}
