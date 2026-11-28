/*
 * XREFs of ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180361660
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180361ABC (-_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::QueryService(
        CSearchSuggestionsProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellTaskScheduler.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellTaskScheduler.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellTaskScheduler.Data4;
  if ( !v5 )
    return (unsigned int)CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
                           (CSearchSuggestionsProvider *)((char *)this - 8),
                           a3,
                           a4);
  return v4;
}
