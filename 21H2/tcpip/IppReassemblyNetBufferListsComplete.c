/*
 * XREFs of IppReassemblyNetBufferListsComplete @ 0x1C0178CB0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C0097BE0 (NetioRestoreNetBufferList.c)
 *     IppDeleteReassembly @ 0x1C0177404 (IppDeleteReassembly.c)
 */

__int64 __fastcall IppReassemblyNetBufferListsComplete(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = a1;
    v3 = (__int64)a1;
    do
    {
      v2 = (_QWORD *)*v2;
      v4 = *(_QWORD **)(v3 + 88);
      NetioRestoreNetBufferList(v3, a2);
      IppDeleteReassembly(v4);
      result = NetioFreeNetBufferAndNetBufferList(v3, 0LL);
      v3 = (__int64)v2;
    }
    while ( v2 );
  }
  return result;
}
