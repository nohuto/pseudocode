/*
 * XREFs of ?Reset@CBitBucketEnum@@UAGJXZ @ 0x69AF3FA0
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

int __stdcall CBitBucketEnum::Reset(HDPA *this)
{
  if ( this[3] )
  {
    DPA_DestroyCallback(this[3], DPA_ILFreeCB<void>, 0);
    this[3] = 0;
  }
  this[4] = 0;
  return 0;
}
