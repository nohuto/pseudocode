/*
 * XREFs of sub_1802D6C64 @ 0x1802D6C64
 * Callers:
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 * Callees:
 *     sub_1802D4498 @ 0x1802D4498 (sub_1802D4498.c)
 *     sub_18047CD2C @ 0x18047CD2C (sub_18047CD2C.c)
 */

void __fastcall sub_1802D6C64(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  int v9; // edx

  v4 = *(_DWORD *)(a2 + 4) - 14403;
  if ( !v4 )
  {
    v9 = 14327846;
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = 11316396;
LABEL_12:
    sub_1802D4498(*(_QWORD *)(a2 + 32), v9, (_DWORD *)(a2 + 40));
    return;
  }
  if ( v5 == 7 )
  {
    v6 = *(_QWORD *)(a1 + 120);
    if ( v6 )
    {
      if ( *(_DWORD *)(v6 + 8) )
      {
        v7 = *(_QWORD *)(v6 + 16);
        if ( v7 )
          v8 = 1000 * (v7 - *(_QWORD *)(v6 + 24)) / v7;
        else
          LODWORD(v8) = 1000;
        sub_18047CD2C(*(_QWORD *)(a2 + 32), a2 + 40, (unsigned int)v8, *(unsigned int *)(a1 + 136));
      }
    }
  }
}
