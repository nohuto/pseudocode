/*
 * XREFs of sub_180015DC0 @ 0x180015DC0
 * Callers:
 *     sub_180249880 @ 0x180249880 (sub_180249880.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180015DC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  *a3 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 24);
  if ( v3 )
    return (**v3)(v3);
  else
    return 2147500034LL;
}
