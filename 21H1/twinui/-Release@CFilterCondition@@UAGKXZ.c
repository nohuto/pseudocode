/*
 * XREFs of ?Release@CFilterCondition@@UAGKXZ @ 0x10325860
 * Callers:
 *     ?Release@CFilterCondition@@W3AGKXZ @ 0x1015FD40 (-Release@CFilterCondition@@W3AGKXZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x103288AF (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 * Callees:
 *     ??1CFilterCondition@@AAE@XZ @ 0x10322B5D (--1CFilterCondition@@AAE@XZ.c)
 */

signed __int32 __stdcall CFilterCondition::Release(CFilterCondition *this)
{
  signed __int32 v1; // edi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CFilterCondition::~CFilterCondition(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
