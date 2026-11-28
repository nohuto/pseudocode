/*
 * XREFs of IppReassemblyNetBufferListsComplete @ 0x1C0177370
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C0095D30 (NetioRestoreNetBufferList.c)
 *     IppDeleteReassembly @ 0x1C0175B94 (IppDeleteReassembly.c)
 */

__int64 __fastcall IppReassemblyNetBufferListsComplete(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = a1;
    v2 = (__int64)a1;
    do
    {
      v1 = (_QWORD *)*v1;
      v3 = *(_QWORD **)(v2 + 88);
      NetioRestoreNetBufferList(v2);
      IppDeleteReassembly(v3);
      result = NetioFreeNetBufferAndNetBufferList(v2, 0LL);
      v2 = (__int64)v1;
    }
    while ( v1 );
  }
  return result;
}
