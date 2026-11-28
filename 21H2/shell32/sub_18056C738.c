/*
 * XREFs of sub_18056C738 @ 0x18056C738
 * Callers:
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 * Callees:
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 *     sub_18056A610 @ 0x18056A610 (sub_18056A610.c)
 */

__int64 __fastcall sub_18056C738(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r8d
  _QWORD *v7; // rcx
  int v8; // esi
  __int64 v9; // rdx
  int v10; // edx
  HWND v11; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-18h]

  v4 = *(_DWORD *)(a1 + 120);
  if ( (v4 & 0x80u) != 0 )
    return 0LL;
  v7 = *(_QWORD **)(a1 + 40);
  v8 = 0;
  if ( !v7[29] || v7[27] == v7[28] && (v4 & 1) == 0 )
    return 0LL;
  *(_DWORD *)(a1 + 120) = v4 | 0x80;
  if ( (*(_DWORD *)(v7[29] + 48LL) & 0x10000000) != 0 && (v9 = v7[28], (*(_DWORD *)(v9 + 120) & 0x10000) == 0)
    || (v9 = v7[27], (*(_DWORD *)(v9 + 120) & 0x10000) == 0) )
  {
    sub_18004F66C((__int64)v7, v9);
  }
  v10 = *(_DWORD *)(a2 + 28);
  if ( v10 < 0 )
  {
    v11 = *(HWND *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 232LL) + 16LL);
    v8 = SendMessageW(v11, 0x418u, 0LL, 0LL) - 1;
    if ( (unsigned int)sub_180569B90(v11, v8) == *(_DWORD *)(a1 + 60) )
      --v8;
    v10 = *(_DWORD *)(a2 + 28);
  }
  LODWORD(lParam) = *(_DWORD *)(a2 + 32);
  sub_18056A610(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 232LL), v10, v8, a4, lParam);
  *(_DWORD *)(a1 + 120) &= ~0x80u;
  return 1LL;
}
