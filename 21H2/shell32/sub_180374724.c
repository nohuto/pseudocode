/*
 * XREFs of sub_180374724 @ 0x180374724
 * Callers:
 *     sub_1802FAAA4 @ 0x1802FAAA4 (sub_1802FAAA4.c)
 *     sub_180373310 @ 0x180373310 (sub_180373310.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180374724(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 0LL;
  if ( v1 )
    return (*(_DWORD *)(v1 + 80) & 0x2000000) != 0;
  return result;
}
