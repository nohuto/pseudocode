/*
 * XREFs of ?QueryService@CSearchSuggestionsProvider@@UAGJABU_GUID@@0PAPAX@Z @ 0x103593D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AAEJABU_GUID@@PAPAX@Z @ 0x103596E5 (-_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CSearchSuggestionsProvider::QueryService(
        CSearchSuggestionsProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v4 = -2147467262;
  *a4 = 0;
  if ( IsEqualGUID(v6, v7) )
    return CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
             (CSearchSuggestionsProvider *)((char *)this - 4),
             a3,
             a4);
  return v4;
}
