/*
 * XREFs of ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10234130
 * Callers:
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AAEXXZ @ 0x10234E62 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AAEXXZ.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x101D560B (-RemoveAt@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimple.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEXPAX@Z @ 0x10234E8F (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEXPAX@Z.c)
 */

int __stdcall CEdgeUiManager::UnregisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  int v2; // esi
  unsigned int v3; // edx
  unsigned int v4; // eax
  void **i; // ecx
  CEdgeUiManager *v7; // ecx

  v2 = 0;
  v3 = *((_DWORD *)this + 32);
  v4 = 0;
  if ( !v3 )
    return -2147023728;
  for ( i = (void **)*((_DWORD *)this + 31); *i != a2; ++i )
  {
    if ( ++v4 >= v3 )
      return -2147023728;
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
    (_DWORD *)this + 31,
    v4);
  CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v7, a2);
  return v2;
}
