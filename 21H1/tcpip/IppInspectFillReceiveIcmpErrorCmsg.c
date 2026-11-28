/*
 * XREFs of IppInspectFillReceiveIcmpErrorCmsg @ 0x1C0099524
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C00730D0 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectFillReceiveIcmpErrorCmsg(int a1, __int64 a2, __int64 *a3, int *a4)
{
  __int64 v4; // r10
  int v5; // eax
  bool v6; // zf
  int v7; // eax

  v4 = *a3;
  if ( (unsigned int)*a4 >= 0x20 )
  {
    *(_DWORD *)(v4 + 8) = a1;
    *(_DWORD *)(v4 + 12) = 75;
    *(_QWORD *)v4 = 28LL;
    *(_BYTE *)(v4 + 24) = *(_BYTE *)(a2 + 152);
    *(_BYTE *)(v4 + 25) = *(_BYTE *)(a2 + 153);
    v5 = 0;
    if ( a1 )
    {
      *(_DWORD *)(v4 + 16) = 58;
      v6 = *(_BYTE *)(a2 + 152) == 2;
    }
    else
    {
      *(_DWORD *)(v4 + 16) = 1;
      if ( *(_BYTE *)(a2 + 152) != 3 )
      {
LABEL_6:
        *(_DWORD *)(v4 + 20) = v5;
        v7 = *a4;
        *a3 += 32LL;
        *a4 = v7 - 32;
        return 0LL;
      }
      v6 = *(_BYTE *)(a2 + 153) == 4;
    }
    if ( v6 )
      v5 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 158), 8);
    goto LABEL_6;
  }
  return 3221225507LL;
}
