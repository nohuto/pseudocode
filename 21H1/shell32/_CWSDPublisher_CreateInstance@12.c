/*
 * XREFs of _CWSDPublisher_CreateInstance@12 @ 0x69B914C0
 * Callers:
 *     ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AAEJXZ @ 0x69B6A2B9 (-_EnsureEnumerator@CHomeGroupEnumeratorBase@@AAEJXZ.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CGKPAX@Z @ 0x69BA37F0 (-s_UpdatePublishedItems@CPublishedItemsService@@CGKPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ??0CWSDPublisher@@QAE@XZ @ 0x69B88E93 (--0CWSDPublisher@@QAE@XZ.c)
 *     ?Initialize@CWSDPublisher@@QAEJXZ @ 0x69B8BA86 (-Initialize@CWSDPublisher@@QAEJXZ.c)
 *     ?Release@CWSDPublisher@@UAGKXZ @ 0x69B8CD10 (-Release@CWSDPublisher@@UAGKXZ.c)
 */

HRESULT __stdcall CWSDPublisher_CreateInstance(int a1, IID *riid, void **ppv)
{
  CWSDPublisher *v3; // esi
  HRESULT v4; // edi
  CWSDPublisher *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CWSDPublisher *)operator new(0x454u);
  if ( v5 )
    v3 = CWSDPublisher::CWSDPublisher(v5);
  if ( v3 )
  {
    v4 = CWSDPublisher::Initialize(v3);
    if ( v4 >= 0 )
      v4 = QISearch(v3, &`CWSDPublisher::QueryInterface'::`2'::qit, riid, ppv);
    CWSDPublisher::Release(v3);
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
  {
    WPP_SF_d(
      28,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      14);
  }
  return v4;
}
