/*
 * XREFs of sub_180403F90 @ 0x180403F90
 * Callers:
 *     sub_1803FE3DC @ 0x1803FE3DC (sub_1803FE3DC.c)
 *     sub_1803FE5AC @ 0x1803FE5AC (sub_1803FE5AC.c)
 *     sub_180404C34 @ 0x180404C34 (sub_180404C34.c)
 * Callees:
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_1803FF110 @ 0x1803FF110 (sub_1803FF110.c)
 */

_BOOL8 __fastcall sub_180403F90(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        sub_1803FF110((__int64 *)(*(_QWORD *)a1 + 8 * v3++));
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    result = sub_1800664A4(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
