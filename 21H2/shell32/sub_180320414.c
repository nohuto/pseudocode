/*
 * XREFs of sub_180320414 @ 0x180320414
 * Callers:
 *     sub_18031FE3C @ 0x18031FE3C (sub_18031FE3C.c)
 * Callees:
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180320414(__int64 a1, int *a2)
{
  int v3; // r8d
  int v4; // eax

  v3 = a2[1];
  v4 = *a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805D83A8;
  *(_QWORD *)(a1 + 16) = off_1805D8F78;
  *(_DWORD *)(a1 + 24) = 0;
  *(IID *)(a1 + 28) = stru_180625EE0;
  *(_DWORD *)(a1 + 44) = v4;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = L"shell32.dll";
  *(_DWORD *)(a1 + 64) = v3;
  *(_QWORD *)(a1 + 68) = 0LL;
  *(_DWORD *)(a1 + 76) = 0;
  *(_QWORD *)a1 = off_1805DDC30;
  *(_QWORD *)(a1 + 16) = off_1805DDBB0;
  *(_DWORD *)(a1 + 80) = a2[2];
  *(_DWORD *)(a1 + 84) = a2[3];
  *(_DWORD *)(a1 + 88) = a2[4];
  sub_18000BBA0((_QWORD *)(a1 + 96), *((_QWORD *)a2 + 3));
  return a1;
}
