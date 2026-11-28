/*
 * XREFs of sub_180104A60 @ 0x180104A60
 * Callers:
 *     sub_180104840 @ 0x180104840 (sub_180104840.c)
 *     sub_180104990 @ 0x180104990 (sub_180104990.c)
 *     sub_18015B0A0 @ 0x18015B0A0 (sub_18015B0A0.c)
 *     sub_18015B0B0 @ 0x18015B0B0 (sub_18015B0B0.c)
 *     sub_18015B0C0 @ 0x18015B0C0 (sub_18015B0C0.c)
 * Callees:
 *     sub_180104920 @ 0x180104920 (sub_180104920.c)
 */

__int64 __fastcall sub_180104A60(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*(_DWORD *)(a1 + 32))-- == 1;
  result = *(unsigned int *)(a1 + 32);
  if ( v1 )
  {
    sub_180104920((_QWORD *)a1);
    return 0LL;
  }
  return result;
}
