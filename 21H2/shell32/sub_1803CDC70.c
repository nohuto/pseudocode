/*
 * XREFs of sub_1803CDC70 @ 0x1803CDC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1803CDAF0 @ 0x1803CDAF0 (sub_1803CDAF0.c)
 *     sub_1803CDFE0 @ 0x1803CDFE0 (sub_1803CDFE0.c)
 *     sub_1803CE054 @ 0x1803CE054 (sub_1803CE054.c)
 */

__int64 __fastcall sub_1803CDC70(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  _QWORD *v4; // rax
  __int64 result; // rax
  _DWORD *v6; // rcx

  if ( !*(_QWORD *)(a1 + 32) || !*(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  v2 = sub_1803CDFE0();
  v3 = v2;
  if ( v2 < 0 )
  {
    result = 2147500037LL;
  }
  else
  {
    v4 = (_QWORD *)sub_180049680(*(int **)(a1 + 16), v2);
    sub_1803CDAF0(v4);
    sub_180047A80(*(_QWORD *)(a1 + 16), v3);
    sub_1803CE054(a1);
    result = 0LL;
  }
  v6 = *(_DWORD **)(a1 + 16);
  if ( v6 )
    LODWORD(v6) = *v6;
  if ( !(_DWORD)v6 )
    *(_DWORD *)(a1 + 40) = 0;
  return result;
}
