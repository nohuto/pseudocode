/*
 * XREFs of sub_180410738 @ 0x180410738
 * Callers:
 *     SHELL32_CreateConflictInterrupt_0 @ 0x18041239C (SHELL32_CreateConflictInterrupt_0.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 */

__int64 __fastcall sub_180410738(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  int v4; // r11d
  int v8; // r9d
  int v9; // edx
  int v10; // ecx
  int v11; // eax

  v4 = a2[2];
  v8 = (2 * (v4 & 2 | 4)) | 0x100;
  if ( (v4 & 1) == 0 )
    v8 = 2 * (a2[2] & 2 | 4);
  v9 = v8 | 0x400;
  if ( (v4 & 0x100) == 0 )
    v9 = v8;
  v10 = v9 | 0x800;
  if ( (v4 & 0x200) == 0 )
    v10 = v9;
  v11 = v10 | 0x1000;
  if ( (v4 & 0x400) == 0 )
    v11 = v10;
  *(_DWORD *)(a1 + 28) = v11;
  *(_DWORD *)(a1 + 32) = a2[6] + a2[7];
  *(_DWORD *)(a1 + 36) = a2[3];
  sub_1800593E8((_QWORD *)(a1 + 40), a3);
  sub_1800593E8((_QWORD *)(a1 + 48), a4);
  return 0LL;
}
