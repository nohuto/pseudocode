/*
 * XREFs of ?_CopyStringArray@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBQBGK@Z @ 0x101FDE1D
 * Callers:
 *     ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UAGJPBQBGK@Z @ 0x101FC8C0 (-QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UAGJPBQBGK@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __userpurge _CopyStringArray@<eax>(
        int a1@<edx>,
        _DWORD *a2@<ecx>,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3,
        const unsigned __int16 *const *a4,
        unsigned int a5)
{
  int v5; // eax
  int v6; // esi
  unsigned int *v8; // ebx
  int v9; // ecx
  int v10; // eax
  _DWORD *v11; // ecx
  int v13; // [esp+Ch] [ebp-10h] BYREF
  int v14; // [esp+10h] [ebp-Ch]
  int v15; // [esp+14h] [ebp-8h]
  int v16; // [esp+18h] [ebp-4h]

  v5 = a1;
  v6 = 0;
  v16 = a1;
  v8 = 0;
  do
  {
    if ( v8 >= (unsigned int *)a3 )
      break;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v13,
           *(unsigned __int16 **)(v5 + 4 * (_DWORD)v8),
           0xFFFFFFFF);
    if ( v6 >= 0 )
    {
      v10 = a2[1];
      v6 = 0;
      if ( v10 != a2[3]
        || (v6 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (unsigned int)a2,
                   v8,
                   0,
                   v10 + 1,
                   v9),
            v6 >= 0) )
      {
        v11 = (_DWORD *)(*a2 + 4 * a2[1]++);
        if ( v11 )
          *v11 = v13;
        v13 = 0;
        v15 = 0;
        v14 = 0;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
    v5 = v16;
    v8 = (unsigned int *)((char *)v8 + 1);
  }
  while ( v6 >= 0 );
  return v6;
}
