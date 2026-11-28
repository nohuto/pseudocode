/*
 * XREFs of ?HostedFlowCompleted@CHostedFlyoutHandler@@UAGJK@Z @ 0x101A42D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IBEXXZ @ 0x101A4355 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ @ 0x101A43B8 (-InternalRelease@-$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x101A4776 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 */

int __stdcall CHostedFlyoutHandler::HostedFlowCompleted(CHostedFlyoutHandler *this, unsigned int a2)
{
  CHostedFlyoutHandler *v2; // eax
  int v3; // esi
  int v4; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // edi
  int v7; // eax
  int v8; // eax
  unsigned int v10; // [esp+Ch] [ebp-Ch]
  int v11; // [esp+10h] [ebp-8h]
  int v12; // [esp+14h] [ebp-4h] BYREF

  v2 = this;
  v3 = 0;
  v4 = -2147023728;
  v5 = *((_DWORD *)this + 6);
  v12 = 0;
  v6 = 0;
  v10 = v5;
  while ( v4 == -2147023728 && v6 < v5 )
  {
    v7 = *(_DWORD *)(*((_DWORD *)v2 + 5) + 4 * v6);
    v11 = v7;
    if ( *(_DWORD *)(v7 + 36) == a2 )
    {
      if ( v3 != v7 )
      {
        v12 = v7;
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&v12);
        v12 = v3;
        v3 = v11;
        Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v12);
      }
      v8 = CTSimpleArray<Microsoft::WRL::ComPtr<CHostedFlow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHostedFlow>>>::RemoveAt(v6);
      v5 = v10;
      v4 = v8;
    }
    v2 = this;
    ++v6;
  }
  v12 = v3;
  Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v12);
  return v4;
}
