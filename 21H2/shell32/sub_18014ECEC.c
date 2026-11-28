/*
 * XREFs of sub_18014ECEC @ 0x18014ECEC
 * Callers:
 *     sub_18014DB00 @ 0x18014DB00 (sub_18014DB00.c)
 *     sub_18014F4CC @ 0x18014F4CC (sub_18014F4CC.c)
 *     sub_18014F810 @ 0x18014F810 (sub_18014F810.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18014ECEC(volatile signed __int64 *a1, signed __int64 *a2, signed __int64 a3, int a4, int a5)
{
  int v6; // eax
  int v7; // ecx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  signed __int64 v11; // rtt

  v6 = dword_1806368E0[6 * a4 + a5];
  if ( !v6 )
    goto LABEL_9;
  if ( v6 <= 0 )
  {
LABEL_7:
    v7 = 0;
    return v7 != 0;
  }
  if ( v6 < 4 )
  {
LABEL_9:
    v11 = *a2;
    v8 = _InterlockedCompareExchange64(a1, a3, *a2);
    if ( v11 == v8 )
    {
      v7 = 1;
      return v7 != 0;
    }
    goto LABEL_6;
  }
  v7 = 1;
  if ( (unsigned int)(v6 - 4) > 1 )
    goto LABEL_7;
  v9 = *a2;
  v8 = _InterlockedCompareExchange64(a1, a3, *a2);
  if ( v9 != v8 )
  {
LABEL_6:
    *a2 = v8;
    goto LABEL_7;
  }
  return v7 != 0;
}
