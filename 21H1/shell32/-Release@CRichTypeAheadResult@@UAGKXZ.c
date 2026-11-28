/*
 * XREFs of ?Release@CRichTypeAheadResult@@UAGKXZ @ 0x69CADDB0
 * Callers:
 *     ?s_CreateInstance@CRichTypeAheadResult@@SGJPAUITextTypeAheadResult@@ABU_GUID@@PAPAX@Z @ 0x69CADEBC (-s_CreateInstance@CRichTypeAheadResult@@SGJPAUITextTypeAheadResult@@ABU_GUID@@PAPAX@Z.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SGJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CADFB9 (-s_CreateInstance@CRichTypeAheadResult@@SGJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTI.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CRichTypeAheadResult@@QAE@XZ @ 0x69CADAF5 (--1CRichTypeAheadResult@@QAE@XZ.c)
 */

signed __int32 __stdcall CRichTypeAheadResult::Release(CRichTypeAheadResult *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CRichTypeAheadResult::~CRichTypeAheadResult(this);
    operator delete(this);
  }
  return v1;
}
