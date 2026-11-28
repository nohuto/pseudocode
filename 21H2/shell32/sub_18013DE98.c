/*
 * XREFs of sub_18013DE98 @ 0x18013DE98
 * Callers:
 *     sub_180147C04 @ 0x180147C04 (sub_180147C04.c)
 * Callees:
 *     sub_18013BD10 @ 0x18013BD10 (sub_18013BD10.c)
 *     sub_18013BD64 @ 0x18013BD64 (sub_18013BD64.c)
 *     sub_180147470 @ 0x180147470 (sub_180147470.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 */

__int64 __fastcall sub_18013DE98(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  _DWORD *v11; // rax
  bool v12; // zf
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  _DWORD v17[14]; // [rsp+20h] [rbp-38h] BYREF

  v5 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v5;
  sub_18013BD10(a1, (__int128 *)a2[2], a3);
  LOBYTE(v9) = 16;
  v10 = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 8) = *(_BYTE *)(a3 + 8);
  *(_QWORD *)a1 = v10;
  v11 = *(_DWORD **)(a3 + 16);
  v12 = *v11 == 0;
  v17[0] = *v11;
  LOBYTE(v13) = v12;
  if ( (unsigned __int8)sub_1801488D8(a1, v13, v9) )
    sub_180147470(*(_QWORD *)(a1 + 144), v17, 4LL);
  LOBYTE(v14) = *(_BYTE *)(a4 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a4;
  *(_BYTE *)(a1 + 8) = v14;
  sub_18013BD64(a1, *(__int128 **)(a4 + 16), v14);
  LOBYTE(v15) = *(_BYTE *)(a5 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a5;
  *(_BYTE *)(a1 + 8) = v15;
  return sub_18013BD10(a1, *(__int128 **)(a5 + 16), v15);
}
