/*
 * XREFs of Ipv4pReceiveFragmentList @ 0x1C01903D0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pReceiveFragment @ 0x1C018FBB8 (Ipv4pReceiveFragment.c)
 */

void __fastcall Ipv4pReceiveFragmentList(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = *(_QWORD *)(v1 + 8);
      if ( v2 )
      {
        if ( *(int *)(v2 + 140) >= 0 )
        {
          v3 = *(unsigned int *)(v1 + 44);
          if ( *((_BYTE *)&unk_1C01F8C90 + 72 * v3) )
          {
            if ( (_DWORD)v3 != 44 )
              return;
            Ipv4pReceiveFragment(v1);
          }
        }
      }
      v1 = *(_QWORD *)v1;
    }
    while ( v1 );
  }
}
