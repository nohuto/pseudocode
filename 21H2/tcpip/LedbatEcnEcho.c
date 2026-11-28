/*
 * XREFs of LedbatEcnEcho @ 0x1C0115E8C
 * Callers:
 *     TcpCcmEcnEcho @ 0x1C011A13C (TcpCcmEcnEcho.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0115EF8 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatEcnEcho(__int16 *a1, unsigned int *a2, unsigned int *a3, int a4, int a5)
{
  unsigned int v5; // r9d

  if ( *a2 != a4 )
  {
    if ( *a1 >= 0 )
    {
      v5 = a5 * a4;
      if ( v5 <= *a2 >> 1 )
        v5 = *a2 >> 1;
    }
    else
    {
      v5 = 2 * a4;
    }
    *a3 = v5;
    *a2 = v5;
  }
  LedbatEtwEvent(a1, 8LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
