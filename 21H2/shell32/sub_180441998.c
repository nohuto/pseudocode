/*
 * XREFs of sub_180441998 @ 0x180441998
 * Callers:
 *     sub_180441D20 @ 0x180441D20 (sub_180441D20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180441580 @ 0x180441580 (sub_180441580.c)
 *     sub_180441650 @ 0x180441650 (sub_180441650.c)
 */

__int64 __fastcall sub_180441998(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 204);
  if ( v2 == -1 )
    return sub_180441650(*(_QWORD *)(a1 + 208), a2);
  v4 = 0LL;
  DWORD2(v4) = v2;
  return sub_180441580(1u, (__int64)&v4, a2);
}
