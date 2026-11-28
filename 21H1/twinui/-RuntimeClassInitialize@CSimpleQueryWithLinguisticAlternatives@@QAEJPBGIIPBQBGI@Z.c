/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QAEJPBGIIPBQBGI@Z @ 0x1035A397
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AAPBGAAIAAIAAPBQBGAAI@Details@WRL@Microsoft@@YGJPAPAUIQueryWithLinguisticAlternatives@@AAPBGAAI2AAPBQBG2@Z @ 0x1035A134 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __userpurge CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize@<eax>(
        CSimpleQueryWithLinguisticAlternatives *this@<ecx>,
        unsigned int *a2@<esi>,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *const *a6,
        unsigned int a7)
{
  unsigned int *v7; // ebx
  int v8; // esi
  unsigned int v9; // eax
  unsigned __int16 *v10; // edx
  unsigned int v11; // kr00_4
  int v12; // ecx
  unsigned int v13; // eax
  LPVOID *v14; // ecx
  void *v15; // eax
  int v18; // [esp+14h] [ebp-8h]
  LPVOID pv; // [esp+18h] [ebp-4h] BYREF

  v7 = (unsigned int *)((char *)this + 48);
  v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (unsigned int)this + 48,
         (unsigned int *)this + 12,
         a2,
         a7,
         (int)this);
  v9 = 0;
  v18 = 0;
  if ( v8 >= 0 )
  {
    do
    {
      if ( v9 >= a7 )
        break;
      v10 = (unsigned __int16 *)a6[v9];
      v11 = wcslen(v10);
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v10, v11, v11, (unsigned __int16 **)&pv);
      if ( v8 >= 0 )
      {
        v8 = 0;
        v13 = v7[1];
        if ( v13 == v7[3]
          && (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                     (unsigned int)v7,
                     v7,
                     0,
                     v13 + 1,
                     v12),
              v8 < 0) )
        {
          v15 = pv;
        }
        else
        {
          v14 = (LPVOID *)(*v7 + 4 * v7[1]++);
          v15 = pv;
          if ( v14 )
            *v14 = pv;
        }
        if ( v8 < 0 )
          CoTaskMemFree(v15);
      }
      v9 = ++v18;
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_DWORD *)this + 7,
             a3,
             0xFFFFFFFF);
      if ( v8 >= 0 )
      {
        *((_DWORD *)this + 10) = a4;
        *((_DWORD *)this + 11) = a5;
      }
    }
  }
  return v8;
}
