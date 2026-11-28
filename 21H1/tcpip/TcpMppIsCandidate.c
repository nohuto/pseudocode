/*
 * XREFs of TcpMppIsCandidate @ 0x1C0021050
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C0020E40 (TcpCreateListenerInspectComplete.c)
 * Callees:
 *     TcpPortPropertyGetAllParameters @ 0x1C00210A8 (TcpPortPropertyGetAllParameters.c)
 */

bool __fastcall TcpMppIsCandidate(__int64 a1, __int16 a2, char a3)
{
  char v3; // bl
  __int16 v5; // [rsp+40h] [rbp+18h] BYREF
  __int16 v6; // [rsp+42h] [rbp+1Ah]
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  if ( a3 )
    return 0;
  v3 = 1;
  if ( a1 )
  {
    if ( dword_1C0205DF4 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 56LL) != 1 )
      return 0;
  }
  v5 = a2;
  v6 = 1;
  if ( (int)TcpPortPropertyGetAllParameters(&v5, &v7, 0LL) >= 0 )
    return v7 != 0;
  return v3;
}
