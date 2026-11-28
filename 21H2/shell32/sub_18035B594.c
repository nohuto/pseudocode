/*
 * XREFs of sub_18035B594 @ 0x18035B594
 * Callers:
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 * Callees:
 *     sub_18035AF2C @ 0x18035AF2C (sub_18035AF2C.c)
 */

__int64 __fastcall sub_18035B594(__int64 a1, int *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a1 + 44) == 2
    && (a2[10] & 0xC) == 8
    && (((a2[8] & 0xF000) - 4096) & 0xFFFFEFFF) == 0
    && (int)sub_18035AF2C(a1, a2[6], &v4) >= 0 )
  {
    return *(_BYTE *)(v4 + 42) == 0;
  }
  return v2;
}
