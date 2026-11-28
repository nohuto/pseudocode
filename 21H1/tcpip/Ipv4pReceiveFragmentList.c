/*
 * XREFs of Ipv4pReceiveFragmentList @ 0x1C0191D20
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pReceiveFragment @ 0x1C0191518 (Ipv4pReceiveFragment.c)
 */

void __fastcall Ipv4pReceiveFragmentList(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = *(_QWORD *)(v1 + 8);
      if ( v2
        && *(int *)(v2 + 140) >= 0
        && *((_BYTE *)&unk_1C01F9440 + 64 * (unsigned __int64)*(unsigned int *)(v1 + 44)) )
      {
        if ( *(_DWORD *)(v1 + 44) != 44 )
          return;
        Ipv4pReceiveFragment(v1);
      }
      v1 = *(_QWORD *)v1;
    }
    while ( v1 );
  }
}
