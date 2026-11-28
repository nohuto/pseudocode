/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABIABUCPoint@Geometry@@PAU23@@Z @ 0x102B6468
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AAEXI_N@Z @ 0x102B760F (-_TrackPointer@CCrossSlideGestureProvider@@AAEXI_N@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x102B67B9 (-_EnsureSet@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_RehashTable@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x102B733E (-_RehashTable@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABI@Z @ 0x102B7664 (-s_LookupEntry@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 */

int __thiscall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        int this,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int v6; // edx
  unsigned int v7; // edi
  int v8; // eax
  _DWORD *v9; // eax

  v6 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((void **)this);
  if ( v6 < 0 )
    return v6;
  v7 = *(_DWORD *)(this + 4);
  if ( *(_DWORD *)this <= v7 >> 1 )
  {
    if ( *(_DWORD *)(this + 8) <= v7 >> 2 )
      goto LABEL_7;
    v8 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           *(_DWORD *)(this + 4));
  }
  else
  {
    v8 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           2 * v7 - 1);
  }
  v6 = v8;
LABEL_7:
  if ( v6 >= 0 )
  {
    v9 = (_DWORD *)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *(_DWORD *)(this + 12),
                     *(_DWORD *)(this + 4),
                     a3);
    if ( *v9 == 1 )
    {
      v9[2] = *a4;
      v9[3] = a4[1];
    }
    else
    {
      if ( *v9 == 2 )
        --*(_DWORD *)(this + 8);
      v9[1] = *a3;
      v9[2] = *a4;
      v9[3] = a4[1];
      *v9 = 1;
      ++*(_DWORD *)this;
    }
    return 0;
  }
  return v6;
}
