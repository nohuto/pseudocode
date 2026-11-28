/*
 * XREFs of ?Skip@CBitBucketEnum@@UAGJK@Z @ 0x69AF4140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBitBucketEnum::Skip(CBitBucketEnum *this, unsigned int a2)
{
  int result; // eax
  _DWORD *v3; // edx

  result = -2147467259;
  v3 = (_DWORD *)*((_DWORD *)this + 3);
  if ( v3 )
  {
    *((_DWORD *)this + 4) += a2;
    if ( *((_DWORD *)this + 4) < *v3 )
    {
      return 0;
    }
    else
    {
      *((_DWORD *)this + 4) = *v3;
      return 1;
    }
  }
  return result;
}
