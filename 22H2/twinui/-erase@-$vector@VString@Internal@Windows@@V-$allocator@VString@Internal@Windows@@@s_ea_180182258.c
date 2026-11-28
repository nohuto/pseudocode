/*
 * XREFs of ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@@Z @ 0x180182258
 * Callers:
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z @ 0x18017FB8C (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal@W.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18017FB5C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::vector<Windows::Internal::String>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  HSTRING *v3; // rbp
  HSTRING *v4; // rsi
  HSTRING *v8; // rdi
  _QWORD *result; // rax

  v3 = *(HSTRING **)(a1 + 8);
  v4 = (HSTRING *)(a3 + 8);
  if ( (HSTRING *)(a3 + 8) != v3 )
  {
    do
    {
      Windows::Internal::String::Release(v4 - 1);
      *(v4 - 1) = *v4;
      *v4++ = 0LL;
    }
    while ( v4 != v3 );
    v3 = *(HSTRING **)(a1 + 8);
  }
  v8 = v3 - 1;
  do
  {
    if ( *v8 )
      WindowsDeleteString(*v8);
    ++v8;
  }
  while ( v8 != v3 );
  *(_QWORD *)(a1 + 8) -= 8LL;
  result = a2;
  *a2 = a3;
  return result;
}
