/*
 * XREFs of sub_18013EE08 @ 0x18013EE08
 * Callers:
 *     sub_1801480C8 @ 0x1801480C8 (sub_1801480C8.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     sub_18013E0D0 @ 0x18013E0D0 (sub_18013E0D0.c)
 */

__int64 __fastcall sub_18013EE08(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 v5; // rax
  char v7[24]; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 10) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  memset((void *)(a1 + 28), 0, 0x64uLL);
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = a2;
  v7[0] = 0x80;
  sub_18013E0D0(a2, v7);
  sub_18013E0D0(*(_QWORD *)(a1 + 144), &v8);
  v5 = *(_QWORD *)(a1 + 128);
  if ( v5 >= 0x19 )
  {
    *(_BYTE *)(a1 + 24) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * v5 + 28) = 1;
    ++*(_QWORD *)(a1 + 128);
  }
  return a1;
}
