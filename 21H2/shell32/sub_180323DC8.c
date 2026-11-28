/*
 * XREFs of sub_180323DC8 @ 0x180323DC8
 * Callers:
 *     sub_18033BD1C @ 0x18033BD1C (sub_18033BD1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180323DC8(__int64 a1, __int64 a2)
{
  ULONGLONG TickCount64; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = GetTickCount64();
  *(_QWORD *)(a1 + 40) = 0LL;
  TickCount64 = GetTickCount64();
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 48) = TickCount64;
  *(_DWORD *)(a1 + 84) = 20;
  *(_DWORD *)(a1 + 124) = 20;
  result = a1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0x3FE0000000000000LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0x3FE0000000000000LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 1;
  *(_WORD *)(a1 + 156) = 0;
  *(_BYTE *)(a1 + 158) = 0;
  return result;
}
