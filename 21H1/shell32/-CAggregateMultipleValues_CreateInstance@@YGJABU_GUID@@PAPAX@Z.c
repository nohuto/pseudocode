/*
 * XREFs of ?CAggregateMultipleValues_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69B38DAC
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x698BFB73 (-_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z @ 0x69B3C66E (-_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAggregateMultipleValues@@QAEJXZ @ 0x69B39BA2 (-Initialize@CAggregateMultipleValues@@QAEJXZ.c)
 *     ?Release@CAggregateMultipleValues@@UAGKXZ @ 0x69B3A740 (-Release@CAggregateMultipleValues@@UAGKXZ.c)
 */

HRESULT __fastcall CAggregateMultipleValues_CreateInstance(int a1, void **a2)
{
  HRESULT v3; // edi
  CAggregateMultipleValues *v4; // eax
  CAggregateMultipleValues *v5; // esi

  v3 = -2147024882;
  *a2 = 0;
  v4 = (CAggregateMultipleValues *)operator new(0x10u);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 0;
    *(_DWORD *)v4 = &CAggregateMultipleValues::`vftable';
    *((_DWORD *)v4 + 3) = 0;
    *((_DWORD *)v4 + 1) = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = CAggregateMultipleValues::Initialize(v5);
    if ( v3 >= 0 )
      v3 = QISearch(
             v5,
             &`CAggregateMultipleValues::QueryInterface'::`2'::qit,
             &_GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6,
             a2);
    CAggregateMultipleValues::Release(v5);
  }
  return v3;
}
