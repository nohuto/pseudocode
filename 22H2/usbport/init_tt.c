/*
 * XREFs of init_tt @ 0x1C001DC50
 * Callers:
 *     USB2LIB_InitController @ 0x1C001D7D4 (USB2LIB_InitController.c)
 *     MPx_InitializeHsbTt @ 0x1C001DB64 (MPx_InitializeHsbTt.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall init_tt(__int64 a1, __int64 a2)
{
  int v2; // r10d
  _QWORD *v3; // r9
  unsigned int *result; // rax
  _QWORD *v5; // r8
  unsigned int v6; // ecx
  int *v7; // rcx

  *(_QWORD *)(a2 + 3072) = a1;
  *(_WORD *)(a2 + 3080) = 1;
  *(_DWORD *)(a2 + 3084) = 1157;
  v2 = 0;
  v3 = (_QWORD *)(a2 + 2056);
  result = (unsigned int *)(a2 + 3096);
  v5 = (_QWORD *)(a2 + 1032);
  do
  {
    *((_WORD *)v3 - 4) = 36;
    *v3 = 0LL;
    v3 += 4;
    *(v5 - 129) = 0LL;
    *(v5 - 1) = 0LL;
    *(v5 - 128) = 0LL;
    *v5 = 0LL;
    *(v5 - 127) = 0LL;
    v5[1] = 0LL;
    *(v5 - 126) = 0LL;
    v5[2] = 0LL;
    v5 += 4;
    *(v3 - 3) = result - 2;
    v6 = *result;
    result[11] &= ~1u;
    *((_BYTE *)result + 22) = v2;
    *result = v6 & 0xFFFFFF80 | 0x33;
    v7 = (int *)(result + 446);
    *(result - 1) = 0x200000;
    *((_QWORD *)result + 1) = a2;
    result[4] = 36;
    *(_WORD *)((char *)result + 23) = 255;
    *((_QWORD *)result + 4) = 0LL;
    result[10] = 0;
    *((_WORD *)result + 10) = 32;
    result += 14;
    *(v3 - 2) = v7;
    LODWORD(v7) = result[434];
    result[445] &= ~1u;
    *((_BYTE *)result + 1758) = v2++;
    result[434] = (unsigned int)v7 & 0xFFFFFF80 | 0x32;
    result[433] = 0x200000;
    *((_QWORD *)result + 218) = a2;
    result[438] = 36;
    *(_WORD *)((char *)result + 1759) = 255;
    *((_QWORD *)result + 221) = 0LL;
    result[444] = 0;
    *((_WORD *)result + 878) = 32;
  }
  while ( v2 < 32 );
  return result;
}
