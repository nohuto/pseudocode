/*
 * XREFs of GetFilterPortRange @ 0x1C0140100
 * Callers:
 *     FindPermittedPorts @ 0x1C0067D08 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C013FEC0 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C014025C (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C01403A0 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C014050C (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     GetLocalPortField @ 0x1C006B290 (GetLocalPortField.c)
 */

__int64 __fastcall GetFilterPortRange(_OWORD *a1, __int64 a2, __int16 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int16 LocalPortField; // ax
  __int64 v6; // r10
  _WORD *v7; // r11
  __int64 v8; // r9
  _WORD *v9; // r8
  __int64 v10; // rcx
  _WORD *v11; // r9
  __int16 v12; // ax
  int v14; // eax
  _OWORD *v15; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = *(_DWORD *)(a4 + 28);
  LocalPortField = GetLocalPortField(a3);
  v9 = *(_WORD **)(v8 + 32);
  v10 = 0LL;
  v11 = v9;
  if ( v4 )
  {
    while ( *v11 != LocalPortField )
    {
      v11 += 12;
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= v4 )
        goto LABEL_4;
    }
    *(_DWORD *)v6 = 2;
    *(_DWORD *)(v6 + 16) = 2;
    v14 = *(_DWORD *)&v9[12 * v10 + 4];
    if ( v14 == 258 )
    {
      v15 = *(_OWORD **)&v9[12 * v10 + 8];
      *(_OWORD *)v6 = *v15;
      *(_OWORD *)(v6 + 16) = v15[1];
    }
    else if ( v14 == 2 )
    {
      *(_WORD *)(v6 + 8) = v9[12 * v10 + 8];
      *(_WORD *)(v6 + 24) = v9[12 * v10 + 8];
    }
  }
  else
  {
LABEL_4:
    *(_DWORD *)v6 = 2;
    v12 = __ROR2__(*v7, 8);
    *(_DWORD *)(v6 + 16) = 2;
    *(_WORD *)(v6 + 8) = v12;
    *(_WORD *)(v6 + 24) = v7[1] - 1 + __ROR2__(*v7, 8);
  }
  return v6;
}
