/*
 * XREFs of ?_CopyPrefetchImageUrls@CImpressionData@@AAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBQBGK@Z @ 0x102116D7
 * Callers:
 *     ?SetDeferredPrefetchImages@CImpressionData@@QAEJPBQBGK@Z @ 0x102111DF (-SetDeferredPrefetchImages@CImpressionData@@QAEJPBQBGK@Z.c)
 *     ?SetPrefetchImages@CImpressionData@@QAEJPBQBGK@Z @ 0x10211539 (-SetPrefetchImages@CImpressionData@@QAEJPBQBGK@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __thiscall CImpressionData::_CopyPrefetchImageUrls(
        CImpressionData *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2,
        const unsigned __int16 *const *a3,
        unsigned int a4)
{
  int v4; // esi
  unsigned int *v5; // ebx
  int v6; // ecx
  int v7; // eax
  _DWORD *v8; // ecx
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h]
  int v12; // [esp+14h] [ebp-4h]

  v4 = 0;
  v5 = 0;
  do
  {
    if ( (unsigned int)v5 >= a4 )
      break;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v10,
           (unsigned __int16 *)a3[(_DWORD)v5],
           0xFFFFFFFF);
    if ( v4 >= 0 )
    {
      v7 = *((_DWORD *)a2 + 1);
      v4 = 0;
      if ( v7 != *((_DWORD *)a2 + 3)
        || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (unsigned int)a2,
                   v5,
                   0,
                   v7 + 1,
                   v6),
            v4 >= 0) )
      {
        v8 = (_DWORD *)(*(_DWORD *)a2 + 4 * (*((_DWORD *)a2 + 1))++);
        if ( v8 )
          *v8 = v10;
        v10 = 0;
        v12 = 0;
        v11 = 0;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    v5 = (unsigned int *)((char *)v5 + 1);
  }
  while ( v4 >= 0 );
  return v4;
}
