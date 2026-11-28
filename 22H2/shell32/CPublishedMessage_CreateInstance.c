/*
 * XREFs of CPublishedMessage_CreateInstance @ 0x1804B7E58
 * Callers:
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x1803B2E90 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x1803B7528 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x1804B2F00 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x1804B3600 (-Release@CPublishedMessage@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedMessage_CreateInstance(char *a1, IID *riid, void **ppv)
{
  int v6; // edi
  HDPA *v7; // rax
  HDPA *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (HDPA *)operator new(0x40uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 12) = 1;
    *v7 = (HDPA)&CPublishedMessage::`vftable';
    v7[1] = (HDPA)&CPublishedMessage::`vftable'{for `IPropertyStoreFactory'};
    v7[2] = (HDPA)&CPublishedMessage::`vftable'{for `IPersistStream'};
    v7[3] = (HDPA)&CPublishedMessage::`vftable'{for `IPublishedDataPrivate'};
    v7[7] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = CPublishedMessage::Initialize(v8 + 1, a1);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &`CPublishedMessage::QueryInterface'::`2'::qit, riid, ppv);
    CPublishedMessage::Release((CPublishedMessage *)v8);
  }
  return (unsigned int)v6;
}
