/*
 * XREFs of ?_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z @ 0x180387204
 * Callers:
 *     ?_Compare@CMergedFolder@@CAHPEBX0_J@Z @ 0x180384D80 (-_Compare@CMergedFolder@@CAHPEBX0_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1803872A0 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 */

__int64 __fastcall CMergedFolder::_ShouldMergeNamespaces(CMergedFolder *this, int a2, int a3)
{
  const struct CMergedFldrNamespace *v3; // rbx
  INT_PTR v4; // rsi
  struct _DPA *v6; // rcx
  const struct CMergedFldrNamespace *Ptr; // rax
  struct _DPA *v8; // rcx
  const struct CMergedFldrNamespace *v9; // rbp

  v3 = 0LL;
  v4 = a2;
  if ( !*((_DWORD *)this + 38) || a2 < 0 || a3 < 0 )
    return 1LL;
  v6 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v6 )
  {
    Ptr = (const struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v6, a3);
    v8 = (struct _DPA *)*((_QWORD *)this + 12);
    v9 = Ptr;
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
  }
  if ( v8 )
    v3 = (const struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v8, v4);
  return CMergedFolder::_ShouldMergeNamespaces(this, v3, v9);
}
