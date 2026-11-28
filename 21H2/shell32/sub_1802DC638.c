/*
 * XREFs of sub_1802DC638 @ 0x1802DC638
 * Callers:
 *     sub_1802DC51C @ 0x1802DC51C (sub_1802DC51C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_1802DC638(__int64 a1, _QWORD *a2, int a3)
{
  LPVOID v3; // rcx
  unsigned int v4; // ebx
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // rcx

  v3 = qword_180702468;
  v4 = 0;
  if ( qword_180702468 )
  {
    v6 = *(_DWORD *)qword_180702468;
  }
  else
  {
    v6 = 0;
    v3 = 0LL;
  }
  if ( a3 < v6 )
  {
    v7 = (_QWORD *)sub_180040E20((__int64)v3, a3);
    v8 = *v7 - *a2;
    if ( *v7 == *a2 )
      v8 = v7[1] - a2[1];
    LOBYTE(v4) = v8 == 0;
  }
  return v4;
}
