/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x102B6347
 * Callers:
 *     ??1CCrossSlideGestureProvider@@UAE@XZ @ 0x102B5EA2 (--1CCrossSlideGestureProvider@@UAE@XZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B75CC (-_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x10289C20 (-_FreeBucket@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 */

HLOCAL __thiscall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        _DWORD *this)
{
  HLOCAL result; // eax
  unsigned int v3; // ebx
  int v4; // edi

  result = (HLOCAL)this[3];
  if ( result )
  {
    v3 = 0;
    if ( this[1] )
    {
      v4 = 0;
      do
      {
        CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
          this,
          (_DWORD *)(v4 + this[3]));
        ++v3;
        v4 += 16;
      }
      while ( v3 < this[1] );
      result = (HLOCAL)this[3];
    }
    result = LocalFree(result);
    this[3] = 0;
  }
  *this = 0;
  return result;
}
