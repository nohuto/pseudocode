/*
 * XREFs of sub_18042F080 @ 0x18042F080
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042F0A0 @ 0x18042F0A0 (sub_18042F0A0.c)
 */

__int64 __fastcall sub_18042F080(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 32) )
    return sub_18042F0A0(*(_QWORD *)(a1 + 8));
  return result;
}
