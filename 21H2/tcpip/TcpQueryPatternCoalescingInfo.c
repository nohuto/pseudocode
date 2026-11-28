/*
 * XREFs of TcpQueryPatternCoalescingInfo @ 0x1C01047D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryPatternCoalescingInfo(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  char v5; // bl
  __int64 v6; // rax
  __int16 v7; // cx
  __int64 v8; // rax
  __int128 *v9; // rax
  __int128 v10; // xmm0

  v5 = *(_BYTE *)(a2 + 32) & 4;
  if ( v5 )
  {
    v8 = *(_QWORD *)(a2 + 104);
    v7 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 24);
    v7 = *(_WORD *)(a1 + 112);
    v8 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
  }
  *a4 = v7;
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(v8 + 8);
  if ( v5 )
  {
    *(_WORD *)a3 = *(_WORD *)(a2 + 48);
    if ( *(_WORD *)(a2 + 48) == 2 )
    {
      *(_DWORD *)(a3 + 4) = *(_DWORD *)(a2 + 52);
      return 0LL;
    }
    v10 = *(_OWORD *)(a2 + 52);
LABEL_11:
    *(_OWORD *)(a3 + 4) = v10;
    return 0LL;
  }
  *(_WORD *)a3 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  v9 = **(__int128 ***)(**(_QWORD **)(a1 + 24) + 16LL);
  if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 2 )
  {
    v10 = *v9;
    goto LABEL_11;
  }
  *(_DWORD *)(a3 + 4) = *(_DWORD *)v9;
  return 0LL;
}
