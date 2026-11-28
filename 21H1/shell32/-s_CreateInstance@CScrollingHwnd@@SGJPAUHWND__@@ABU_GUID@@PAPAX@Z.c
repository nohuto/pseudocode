/*
 * XREFs of ?s_CreateInstance@CScrollingHwnd@@SGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69A91A48
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CFillIDLTreeWalkCB@@UAGKXZ @ 0x69A76D00 (-Release@CFillIDLTreeWalkCB@@UAGKXZ.c)
 */

HRESULT __userpurge CScrollingHwnd::s_CreateInstance@<eax>(int a1@<ecx>, void **ppv, const struct _GUID *a3, void **a4)
{
  HANDLE ProcessHeap; // eax
  CFillIDLTreeWalkCB *v6; // eax
  CFillIDLTreeWalkCB *v7; // edi
  HRESULT v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-20h]
  _BYTE v12[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v11) = 12;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CFillIDLTreeWalkCB *)HeapAlloc(ProcessHeap, 8u, v11);
  v7 = v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v6 = &CScrollingHwnd::`vftable';
  *((_DWORD *)v6 + 1) = 1;
  *((_DWORD *)v6 + 2) = a1;
  v8 = QISearch(v6, &`CScrollingHwnd::QueryInterface'::`2'::qit, &_GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234, ppv);
  CFillIDLTreeWalkCB::Release(v7);
  return v8;
}
