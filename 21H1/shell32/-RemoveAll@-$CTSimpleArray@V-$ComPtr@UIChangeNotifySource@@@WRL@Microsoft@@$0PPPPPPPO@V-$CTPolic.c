/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x69957482
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AAEXXZ @ 0x69935810 (-_MessagePump@CChangeNotify@@AAEXXZ.c)
 *     ??1?$CCoSimpleArray@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@@@QAE@XZ @ 0x69970926 (--1-$CCoSimpleArray@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V-$CSimpleArraySt.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase@23@@WRL@Microsoft@@UAEPAXI@Z @ 0x69CBEE10 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBas.c)
 *     ??_GCNotificationDispatcherBase@@MAEPAXI@Z @ 0x69CBEE70 (--_GCNotificationDispatcherBase@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>>::RemoveAll(
        _DWORD *this)
{
  _DWORD *v2; // eax
  unsigned int i; // ebx
  int v4; // ecx

  v2 = (_DWORD *)*this;
  if ( *this )
  {
    for ( i = 0; i < this[1]; ++i )
    {
      v2 = (_DWORD *)*this;
      v4 = *(_DWORD *)(*this + 4 * i);
      if ( v4 )
      {
        v2[i] = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
        v2 = (_DWORD *)*this;
      }
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
