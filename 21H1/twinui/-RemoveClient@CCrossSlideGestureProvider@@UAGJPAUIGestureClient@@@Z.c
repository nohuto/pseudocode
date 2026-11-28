/*
 * XREFs of ?RemoveClient@CCrossSlideGestureProvider@@UAGJPAUIGestureClient@@@Z @ 0x102B6390
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x101D560B (-RemoveAt@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimple.c)
 */

int __stdcall CCrossSlideGestureProvider::RemoveClient(CCrossSlideGestureProvider *this, struct IGestureClient *a2)
{
  unsigned int v2; // eax
  _DWORD *v3; // ecx

  v2 = 0;
  v3 = (_DWORD *)((char *)this + 184);
  if ( !*((_DWORD *)this + 47) )
    return -2147319765;
  while ( *(struct IGestureClient **)(*v3 + 4 * v2) != a2 )
  {
    if ( ++v2 >= *((_DWORD *)this + 47) )
      return -2147319765;
  }
  return CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
           v3,
           v2);
}
