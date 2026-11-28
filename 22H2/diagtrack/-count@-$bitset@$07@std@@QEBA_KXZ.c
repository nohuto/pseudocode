/*
 * XREFs of ?count@?$bitset@$07@std@@QEBA_KXZ @ 0x18019B3EC
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180033940 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<8>::count(unsigned __int64 a1)
{
  __int64 v1; // r9
  unsigned __int8 *v3; // r10
  unsigned __int8 *v4; // r8
  __int64 v5; // rcx

  v1 = 0LL;
  v3 = (unsigned __int8 *)a1;
  v4 = a1 + 4 >= a1 ? (unsigned __int8 *)4 : 0LL;
  if ( a1 < a1 + 4 )
  {
    do
    {
      v5 = *v3++;
      v1 += byte_18030C290[v5];
    }
    while ( &v3[-a1] != v4 );
  }
  return v1;
}
