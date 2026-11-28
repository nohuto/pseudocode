/*
 * XREFs of sub_1800C79C8 @ 0x1800C79C8
 * Callers:
 *     sub_18005609C @ 0x18005609C (sub_18005609C.c)
 *     sub_1800C764C @ 0x1800C764C (sub_1800C764C.c)
 *     sub_1800C7810 @ 0x1800C7810 (sub_1800C7810.c)
 * Callees:
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

bool __fastcall sub_1800C79C8(__int64 a1, __int64 a2)
{
  bool v4; // cl

  v4 = 0;
  if ( a2 && *(int *)(a2 + 28) < 0 && *(int *)(a1 + 28) < 0 )
  {
    v4 = EqualSid(*(PSID *)(a2 + 8), *(PSID *)(a1 + 8))
      && *(_DWORD *)(a2 + 28) == *(_DWORD *)(a1 + 28)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)(a1 + 4)
      && *(_BYTE *)(a2 + 1) == *(_BYTE *)(a1 + 1)
      && *(_BYTE *)a2 == *(_BYTE *)a1
      && *(_DWORD *)(a2 + 24) == *(_DWORD *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 16) != 0LL && v4 )
      return memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), *(unsigned int *)(a1 + 24)) == 0;
  }
  return v4;
}
