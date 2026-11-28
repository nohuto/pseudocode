/*
 * XREFs of ?Compare@CBackstackAppSort@@QBEHABV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x101D512C
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QAEXABVCBackstackAppSort@@II@Z @ 0x101D4B85 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QAEXABVCBackstackAppSort@@II@Z @ 0x101D4C44 (--$_MergeThem@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@IAEKXZ @ 0x10115E8E (-InternalRelease@-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIBackstackApp@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D4B55 (--$As@UIBackstackApp@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIBackstac.c)
 *     ?_CompareTimestamp@CBackstackAppSort@@IBEHPAUIBackstackApp@@0@Z @ 0x101D5F9C (-_CompareTimestamp@CBackstackAppSort@@IBEHPAUIBackstackApp@@0@Z.c)
 */

int __stdcall CBackstackAppSort::Compare(_DWORD *a1, _DWORD *a2)
{
  int v2; // esi
  CBackstackAppSort *v3; // ecx
  struct IBackstackApp *v5; // [esp+4h] [ebp-8h] BYREF
  struct IBackstackApp *v6; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  v5 = 0;
  v6 = 0;
  if ( Microsoft::WRL::ComPtr<IUnknown>::As<IBackstackApp>(a1, (int *)&v5) >= 0
    && Microsoft::WRL::ComPtr<IUnknown>::As<IBackstackApp>(a2, (int *)&v6) >= 0 )
  {
    v2 = CBackstackAppSort::_CompareTimestamp(v3, v5, v6);
  }
  Microsoft::WRL::ComPtr<IBackstackApp>::InternalRelease((int *)&v6);
  Microsoft::WRL::ComPtr<IBackstackApp>::InternalRelease((int *)&v5);
  return v2;
}
