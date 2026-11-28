/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x103288AF
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 *     ?SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x10325CBE (-SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CFilterCondition@@AAE@XZ @ 0x10322A3C (--0CFilterCondition@@AAE@XZ.c)
 *     ?Release@CFilterCondition@@UAGKXZ @ 0x10325860 (-Release@CFilterCondition@@UAGKXZ.c)
 *     ?_Initialize@CFilterCondition@@AAEJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@@Z @ 0x10327A3F (-_Initialize@CFilterCondition@@AAEJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@@Z.c)
 */

int __fastcall CFilterCondition::s_CreateInstance(
        const OLECHAR *a1,
        const OLECHAR *a2,
        int a3,
        int a4,
        _DWORD **a5,
        IID *riid,
        void **ppv)
{
  int v8; // esi
  HANDLE ProcessHeap; // eax
  CFilterCondition *v10; // eax
  int v11; // ecx
  CFilterCondition *v12; // edi
  SIZE_T v14; // [esp-4h] [ebp-18h]

  *ppv = 0;
  LODWORD(v14) = 52;
  v8 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v10 = (CFilterCondition *)HeapAlloc(ProcessHeap, 8u, v14);
  if ( v10 )
    v12 = CFilterCondition::CFilterCondition(v10);
  else
    v12 = 0;
  if ( v12 )
  {
    if ( a1 && a5 )
      v8 = CFilterCondition::_Initialize((int)v12, a1, a2, v11, a4, a5);
    else
      v8 = 0;
    if ( v8 >= 0 )
      v8 = QISearch(v12, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    CFilterCondition::Release(v12);
  }
  return v8;
}
