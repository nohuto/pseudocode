/*
 * XREFs of sub_180262090 @ 0x180262090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_180262090(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64); // rax

  v4 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))sub_180049680(*(int **)(a1 + 8), a2);
  if ( v4 )
    return (**v4)(v4, &stru_180634D40, a3);
  else
    return 2147500037LL;
}
