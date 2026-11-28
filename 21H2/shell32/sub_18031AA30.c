/*
 * XREFs of sub_18031AA30 @ 0x18031AA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031AA30(__int64 a1, _QWORD *a2, int *a3)
{
  __int64 v3; // rcx
  int v4; // eax

  *a3 = 0;
  v3 = 0x42B825F7CB316B22LL - *a2;
  if ( *a2 == 0x42B825F7CB316B22LL )
    v3 = 0x2F3CA4230D54098ALL - a2[1];
  v4 = *a3;
  if ( !v3 )
    v4 = 131074;
  *a3 = v4;
  return 0LL;
}
