/*
 * XREFs of sub_180327C00 @ 0x180327C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18033227C @ 0x18033227C (sub_18033227C.c)
 *     sub_180337154 @ 0x180337154 (sub_180337154.c)
 */

__int64 __fastcall sub_180327C00(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 - 104;
  sub_18033227C(a1 - 104, a2);
  result = sub_180337154(v2);
  if ( *(_DWORD *)(v2 + 276) < 4u )
    *(_DWORD *)(v2 + 276) = 4;
  return result;
}
