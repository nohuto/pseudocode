/*
 * XREFs of TcpPortPropertyInitialize @ 0x1C00F9848
 * Callers:
 *     TcpStartConfigModule @ 0x1C00FA650 (TcpStartConfigModule.c)
 * Callees:
 *     TcpPortPropertySetAllParameters @ 0x1C00F9A54 (TcpPortPropertySetAllParameters.c)
 */

__int64 TcpPortPropertyInitialize()
{
  int Table; // edi
  __int64 v1; // r8
  __int64 i; // rbx
  char v4; // [rsp+60h] [rbp-10h]
  unsigned int v5; // [rsp+90h] [rbp+20h] BYREF
  __int64 v6; // [rsp+98h] [rbp+28h] BYREF
  __int64 v7; // [rsp+A0h] [rbp+30h] BYREF

  KeInitializeSpinLock(&qword_1C0206D78);
  dword_1C0206D80 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v5 = 0;
  v4 = 0;
  qword_1C0207098 = (__int64)&qword_1C0207090;
  qword_1C0207090 = (__int64)&qword_1C0207090;
  Table = NsiAllocateAndGetTable(0LL, qword_1C02065C8, 25LL, &v6, 4, &v7, 4, 0LL, 0, 0LL, 0, &v5, v4);
  if ( Table >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
    {
      LOBYTE(v1) = 1;
      Table = TcpPortPropertySetAllParameters(v6 + 4 * i, v7 + 4 * i, v1);
      if ( Table < 0 )
        break;
    }
  }
  if ( v6 )
    NsiFreeTable(v6, v7, 0LL, 0LL);
  return (unsigned int)Table;
}
