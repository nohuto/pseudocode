/*
 * XREFs of IPSecUninitOffloadParams @ 0x1C024F550
 * Callers:
 *     IPSecPlumbSa @ 0x1C024EF44 (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x1C024F580 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C024F6E0 (IPSecUnplumbSa.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C0183DE4 (IPSecDeRefItomIf.c)
 */

__int64 __fastcall IPSecUninitOffloadParams(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    result = IPSecDeRefItomIf(a1, (PVOID *)(a1 + 16));
    *v1 = 0LL;
  }
  return result;
}
