/*
 * XREFs of Ipv6pReceiveDestinationOptions @ 0x1C0197A60
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pProcessOptions @ 0x1C01945B4 (Ipv6pProcessOptions.c)
 */

__int64 __fastcall Ipv6pReceiveDestinationOptions(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  do
  {
    result = *(_QWORD *)(v1 + 8);
    if ( result )
    {
      if ( *(int *)(result + 140) >= 0 )
      {
        v4 = *(unsigned int *)(v1 + 44);
        result = 9 * v4;
        if ( *(_BYTE *)(v2 + 72 * v4 + 544) )
        {
          if ( (_DWORD)v4 != 60 )
            return result;
          *(_WORD *)(v1 + 282) = *(_WORD *)(v1 + 48);
          result = Ipv6pProcessOptions(v1);
        }
      }
    }
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
  return result;
}
