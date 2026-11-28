/*
 * XREFs of LfsFindCurrentAvail @ 0x1C011DF38
 * Callers:
 *     LfsSetBaseLsnPriv @ 0x1C011DED0 (LfsSetBaseLsnPriv.c)
 *     LfsRestartLogFile @ 0x1C018009C (LfsRestartLogFile.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C01AFF00 (LfsUpdateLfcbFromRestart.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsFindCurrentAvail(__int64 a1)
{
  int v1; // r10d
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r11
  __int64 v5; // rax
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r8
  __int64 v8; // [rsp+8h] [rbp+8h]

  v1 = *(_DWORD *)(a1 + 428);
  v2 = *(_QWORD *)(a1 + 64);
  if ( (v1 & 4) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 392);
  }
  else
  {
    if ( (v1 & 0x20) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 56);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 272);
      LODWORD(v8) = *(_DWORD *)(a1 + 48) & v8;
      v3 = v8;
    }
    v4 = *(_QWORD *)(a1 + 144);
    if ( v4 != a1 + 144 )
    {
      v2 = -*(_DWORD *)(a1 + 40) & (*(_QWORD *)(v4 + 16)
                                  + *(unsigned int *)(v4 + 40)
                                  + (__int64)(*(_DWORD *)(a1 + 40) - 1));
      if ( v2 >= *(_QWORD *)(a1 + 32) )
        v2 = *(_QWORD *)(a1 + 56);
    }
    if ( (v1 & 0x10) != 0 )
    {
      v5 = v2 + *(unsigned int *)(a1 + 40);
    }
    else if ( v2 == *(_QWORD *)(a1 + 56) )
    {
      v5 = *(_QWORD *)(a1 + 32);
    }
    else
    {
      v5 = v2;
    }
    if ( v3 == v5 )
    {
      v7 = 0LL;
    }
    else
    {
      if ( v3 >= v5 )
        v6 = v3 - v5;
      else
        v6 = v3 + *(_QWORD *)(a1 + 376) - v5;
      v7 = *(unsigned int *)(a1 + 408) * (v6 >> *(_DWORD *)(a1 + 52));
    }
  }
  *(_QWORD *)(a1 + 400) = v7;
}
