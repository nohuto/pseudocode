/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x69AB41A0
 * Callers:
 *     ??1?$CCoSimpleArray@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@@@QAE@XZ @ 0x69AB2B19 (--1-$CCoSimpleArray@V-$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V-$CSimpleArraySt.c)
 *     ?RefreshInterruptHandle@CChangeNotify@@AAEXK@Z @ 0x69AB3DDD (-RefreshInterruptHandle@CChangeNotify@@AAEXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // edi

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      do
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)*this + v3++);
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
