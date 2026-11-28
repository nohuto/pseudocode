/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1022AA83
 * Callers:
 *     ??_GCApplicationDataCollection@DataPersistence@@UAEPAXI@Z @ 0x1022A460 (--_GCApplicationDataCollection@DataPersistence@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IUnknown>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IUnknown>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IUnknown>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IUnknown>>>::RemoveAll(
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
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)*this + v3++);
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
