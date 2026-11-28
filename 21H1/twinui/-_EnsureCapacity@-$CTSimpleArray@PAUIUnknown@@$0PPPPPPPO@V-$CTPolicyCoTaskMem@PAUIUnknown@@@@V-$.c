/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJII@Z @ 0x100D5AC3
 * Callers:
 *     ?AddObject@CEnumerableObjectCollection@@UAGJPAUIUnknown@@@Z @ 0x100A3FC0 (-AddObject@CEnumerableObjectCollection@@UAGJPAUIUnknown@@@Z.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EAGJPAPAUIObjectArray@@@Z @ 0x100BC9D0 (-GetMonitorArray@CImmersiveMonitorManager@@EAGJPAPAUIObjectArray@@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?InitializeClone@CEnumerableObjectCollection@@IAEJPAV1@@Z @ 0x101D5277 (-InitializeClone@CEnumerableObjectCollection@@IAEJPAV1@@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CGIPAX@Z @ 0x100E40A8 (-_CoTaskMemSize@CTCoAllocPolicy@@CGIPAX@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __userpurge CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        unsigned int a3,
        int a4)
{
  int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  SIZE_T v11; // [esp-Ch] [ebp-18h]
  size_t v12; // [esp-Ch] [ebp-18h]
  char *v13; // [esp+4h] [ebp-8h]

  v4 = -2147024774;
  if ( a3 != -1 )
  {
    v5 = *(_DWORD *)(a1 + 12);
    v4 = 0;
    if ( a3 > v5 )
    {
      HIDWORD(v11) = a2;
      v6 = 2 * v5;
      if ( !is_mul_ok(2u, v5) )
        return -2147024362;
      if ( v5 > 0x1000 )
        v6 = v5 + 4096;
      v7 = a3;
      if ( a3 <= v6 )
        v7 = v6;
      if ( v7 == -1 )
      {
        v6 = -2;
      }
      else if ( a3 > v6 )
      {
        v6 = a3;
      }
      v8 = 4 * v6;
      if ( is_mul_ok(4u, v6) )
      {
        LODWORD(v11) = 4 * v6;
        v13 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, v11);
        if ( v13 )
        {
          v9 = CTCoAllocPolicy::_CoTaskMemSize((void *)HIDWORD(v12));
          if ( v9 > v8 )
          {
            LODWORD(v12) = v9 - v8;
            memset(&v13[v8], 0, v12);
          }
          *(_DWORD *)(a1 + 12) = v6;
          *(_DWORD *)a1 = v13;
        }
        else
        {
          return -2147024882;
        }
      }
      else
      {
        return -2147024362;
      }
    }
  }
  return v4;
}
