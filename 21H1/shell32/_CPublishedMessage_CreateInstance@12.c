/*
 * XREFs of _CPublishedMessage_CreateInstance@12 @ 0x69C51C57
 * Callers:
 *     ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57 (-GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z @ 0x69B8E90E (-_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CPublishedMessage@@QAE@XZ @ 0x69C4BC89 (--0CPublishedMessage@@QAE@XZ.c)
 *     ?Initialize@CPublishedMessage@@UAEJPBG@Z @ 0x69C4DBC0 (-Initialize@CPublishedMessage@@UAEJPBG@Z.c)
 *     ?Release@CPublishedMessage@@UAGKXZ @ 0x69C4E0F0 (-Release@CPublishedMessage@@UAGKXZ.c)
 */

int __fastcall CPublishedMessage_CreateInstance(unsigned __int16 *a1, IID *a2, void **ppv)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CPublishedMessage *v5; // eax
  CPublishedMessage *v6; // eax
  CPublishedMessage *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-24h]
  _BYTE v11[12]; // [esp+Ch] [ebp-14h] BYREF
  IID *riid; // [esp+18h] [ebp-8h]
  unsigned __int16 *v13; // [esp+1Ch] [ebp-4h]

  LODWORD(v10) = 32;
  *ppv = 0;
  v3 = -2147024882;
  riid = a2;
  v13 = a1;
  ProcessHeap = GetProcessHeap();
  v5 = (CPublishedMessage *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CPublishedMessage::CPublishedMessage(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = CPublishedMessage::Initialize((CPublishedMessage *)((char *)v6 + 4), v13);
    if ( v3 >= 0 )
      v3 = QISearch(v7, &`CPublishedMessage::QueryInterface'::`2'::qit, riid, ppv);
    CPublishedMessage::Release(v7);
  }
  return v3;
}
