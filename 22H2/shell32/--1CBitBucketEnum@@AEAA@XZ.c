/*
 * XREFs of ??1CBitBucketEnum@@AEAA@XZ @ 0x180340468
 * Callers:
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x180342A70 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800BE0F0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBitBucketEnum::~CBitBucketEnum(CBitBucketEnum *this, __int64 a2)
{
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CBitBucketEnum::`vftable';
  v3 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_DWORD *)this + 8) = 0;
  CBitBucket::Release(*((CBitBucket **)this + 2), a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  v4 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 3) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
}
