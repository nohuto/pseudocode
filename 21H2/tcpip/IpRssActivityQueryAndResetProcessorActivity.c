/*
 * XREFs of IpRssActivityQueryAndResetProcessorActivity @ 0x1C009FE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpRssActivityQueryAndResetProcessorActivity(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx
  __int64 v5; // r11
  __int64 v6; // r10
  __int64 result; // rax

  v4 = IpRssActivityBlocks[*a1] + 1088LL * *((unsigned __int8 *)a1 + 2);
  v5 = 128LL;
  v6 = v4 - (_QWORD)a2;
  do
  {
    *a2 += *(_QWORD *)((char *)a2 + v6 + 24);
    *(_QWORD *)((char *)a2++ + v6 + 24) = 0LL;
    --v5;
  }
  while ( v5 );
  *a3 += *(_QWORD *)(v4 + 8);
  result = *(_QWORD *)(v4 + 16);
  *(_QWORD *)(v4 + 8) = 0LL;
  *a4 += result;
  *(_QWORD *)(v4 + 16) = 0LL;
  return result;
}
