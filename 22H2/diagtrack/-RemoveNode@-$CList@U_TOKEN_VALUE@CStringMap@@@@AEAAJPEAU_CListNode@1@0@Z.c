/*
 * XREFs of ?RemoveNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@0@Z @ 0x1800690A0
 * Callers:
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x18006906C (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 * Callees:
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x180069108 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::RemoveNode(__int64 a1, CStringMap::_TOKEN_VALUE *a2)
{
  if ( a2 == *(CStringMap::_TOKEN_VALUE **)a1 )
    *(_QWORD *)a1 = *((_QWORD *)a2 + 4);
  if ( a2 == *(CStringMap::_TOKEN_VALUE **)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a2 )
  {
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x28);
  }
  --*(_DWORD *)(a1 + 16);
  return 0LL;
}
