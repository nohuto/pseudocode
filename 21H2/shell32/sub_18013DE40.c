/*
 * XREFs of sub_18013DE40 @ 0x18013DE40
 * Callers:
 *     sub_180147858 @ 0x180147858 (sub_180147858.c)
 *     sub_180147C04 @ 0x180147C04 (sub_180147C04.c)
 * Callees:
 *     sub_180147470 @ 0x180147470 (sub_180147470.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 */

__int64 __fastcall sub_18013DE40(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  __int64 result; // rax
  _DWORD v7[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  LOBYTE(a3) = 17;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  v7[0] = *(_DWORD *)a2[2];
  v5 = v7[0];
  LOBYTE(v5) = v7[0] == 0;
  result = sub_1801488D8(a1, v5, a3);
  if ( (_BYTE)result )
    return sub_180147470(*(_QWORD *)(a1 + 144), v7, 4LL);
  return result;
}
