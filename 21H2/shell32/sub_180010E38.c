/*
 * XREFs of sub_180010E38 @ 0x180010E38
 * Callers:
 *     sub_180010C6C @ 0x180010C6C (sub_180010C6C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180010E38(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a2 + 24) ^ *(_DWORD *)(a1 + 24));
  if ( ((*(_BYTE *)(a2 + 24) ^ *(_BYTE *)(a1 + 24)) & 1) != 0 )
    *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 24);
  return result;
}
