/*
 * XREFs of ?_ShouldMergeNamespaces@CMergedFolder@@AAEHHH@Z @ 0x69B67B37
 * Callers:
 *     ?_Compare@CMergedFolder@@CGHPBX0J@Z @ 0x69B65EA0 (-_Compare@CMergedFolder@@CGHPBX0J@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IAEHPBVCMergedFldrNamespace@@0@Z @ 0x69B67B93 (-_ShouldMergeNamespaces@CMergedFolder@@IAEHPBVCMergedFldrNamespace@@0@Z.c)
 */

int __userpurge CMergedFolder::_ShouldMergeNamespaces@<eax>(CMergedFolder *this@<ecx>, int a2@<ebx>, int i, int i_4)
{
  const struct CMergedFldrNamespace *v5; // esi
  const struct CMergedFldrNamespace *Ptr; // eax
  struct _DPA *v7; // ecx
  const struct CMergedFldrNamespace *v8; // ebx
  INT_PTR v10; // [esp-8h] [ebp-10h]

  v5 = 0;
  if ( !*((_DWORD *)this + 21) || i < 0 || i_4 < 0 )
    return 1;
  HIDWORD(v10) = a2;
  if ( *((_DWORD *)this + 12) )
  {
    LODWORD(v10) = i_4;
    Ptr = (const struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v10);
    v7 = (struct _DPA *)*((_DWORD *)this + 12);
    v8 = Ptr;
  }
  else
  {
    v8 = 0;
    v7 = 0;
  }
  if ( v7 )
  {
    LODWORD(v10) = i;
    v5 = (const struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v7, v10);
  }
  return CMergedFolder::_ShouldMergeNamespaces(this, v5, v8);
}
