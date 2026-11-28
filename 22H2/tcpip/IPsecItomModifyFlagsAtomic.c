/*
 * XREFs of IPsecItomModifyFlagsAtomic @ 0x1C01827AC
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C0182624 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024E190 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x1C024EC38 (IPsecStartOffloadHeurestics.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPsecItomModifyFlagsAtomic(signed __int32 *a1, int a2, char a3)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  signed __int32 v5; // ett

  _m_prefetchw(a1);
  v3 = *a1;
  if ( a3 )
  {
    do
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(a1, a2 | v3, v3);
    }
    while ( v4 != v3 );
  }
  else
  {
    do
    {
      v5 = v3;
      v3 = _InterlockedCompareExchange(a1, ~a2 & v3, v3);
    }
    while ( v5 != v3 );
  }
  return (v3 & a2) != 0;
}
