/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x10286D33
 * Callers:
 *     ??1CImmersiveOpenWithUI@@EAE@XZ @ 0x10283D0A (--1CImmersiveOpenWithUI@@EAE@XZ.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x10289C20 (-_FreeBucket@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 */

HLOCAL __thiscall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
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
        CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(v4 + this[3]);
        ++v3;
        v4 += 12;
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
