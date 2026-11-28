/*
 * XREFs of sub_1800FD2E0 @ 0x1800FD2E0
 * Callers:
 *     sub_1800FCD30 @ 0x1800FCD30 (sub_1800FCD30.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD27C @ 0x1800FD27C (sub_1800FD27C.c)
 *     sub_1803BEB78 @ 0x1803BEB78 (sub_1803BEB78.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800FECEC @ 0x1800FECEC (sub_1800FECEC.c)
 */

void __fastcall sub_1800FD2E0(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  int v5; // ebx
  int v6; // ebx
  __int64 v7; // rdi
  _QWORD *v8; // r14

  if ( a2 )
  {
    v2 = *(_DWORD **)(a1 + 832);
    v5 = v2 ? *v2 : 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = v6;
      do
      {
        v8 = (_QWORD *)sub_180049680(*(int **)(a1 + 832), v7);
        if ( v8[130] == a2 )
        {
          sub_180047A80(*(_QWORD *)(a1 + 832), v6);
          sub_1800FECEC(v8);
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
    }
  }
}
