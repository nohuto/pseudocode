/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UAGXPAUHWND__@@H@Z @ 0x10123C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x100A0328 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V.c)
 *     ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x101D560B (-RemoveAt@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimple.c)
 */

void __userpurge TabletModeController::TrackCoverWindow(unsigned int *a1@<ebx>, RTL_SRWLOCK *this, HWND a3, int a4)
{
  int v4; // ecx
  unsigned int *v5; // esi
  PVOID Ptr; // eax
  _DWORD *v7; // ecx
  int v8; // eax

  AcquireSRWLockExclusive(this + 15);
  v5 = (unsigned int *)&this[82];
  if ( a4 )
  {
    Ptr = this[83].Ptr;
    if ( Ptr != this[85].Ptr
      || CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>>::_EnsureCapacity(
           (unsigned int)v5,
           a1,
           v5,
           (unsigned int)Ptr + 1,
           v4) >= 0 )
    {
      v7 = (char *)this[82].Ptr + 4 * (int)this[83].Ptr++;
      if ( v7 )
        *v7 = a3;
    }
  }
  else
  {
    v8 = 0;
    if ( this[83].Ptr )
    {
      while ( *(HWND *)(*v5 + 4 * v8) != a3 )
      {
        if ( (PVOID)++v8 >= this[83].Ptr )
          goto LABEL_6;
      }
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(v8);
    }
  }
LABEL_6:
  if ( this != (RTL_SRWLOCK *)-60 )
    ReleaseSRWLockExclusive(this + 15);
}
