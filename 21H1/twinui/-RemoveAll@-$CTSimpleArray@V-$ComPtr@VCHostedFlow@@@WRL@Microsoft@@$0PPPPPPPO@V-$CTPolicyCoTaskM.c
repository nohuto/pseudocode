/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x101A473B
 * Callers:
 *     ??_ECHostedFlyoutHandler@@UAEPAXI@Z @ 0x101A3C60 (--_ECHostedFlyoutHandler@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ @ 0x101A43B8 (-InternalRelease@-$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<CHostedFlow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHostedFlow>>>::RemoveAll(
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
        Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease((int *)*this + v3++);
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
