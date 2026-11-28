/*
 * XREFs of ?GetPaneState@CBitBucket@@UAGJABU_GUID@@PAK@Z @ 0x69AF3600
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CBitBucket::GetPaneState(CBitBucket *this, const struct _GUID *a2, unsigned int *a3)
{
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsa; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsb; // [esp+4h] [ebp+0h]

  *a3 = 0;
  if ( IsEqualGUID(v4, savedregs) )
  {
    *a3 = 2;
  }
  else if ( IsEqualGUID(v5, savedregsa) )
  {
    *a3 = 131074;
  }
  else if ( IsEqualGUID(v6, savedregsb) )
  {
    *a3 = 1;
  }
  return 0;
}
