/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QAEXABVCBackstackAppSort@@II@Z @ 0x101D4C44
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QAEXABVCBackstackAppSort@@II@Z @ 0x101D4B85 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?Compare@CBackstackAppSort@@QBEHABV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x101D512C (-Compare@CBackstackAppSort@@QBEHABV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

void *__thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeThem<CBackstackAppSort>(
        void **this,
        int a2,
        int a3,
        unsigned int a4)
{
  char *v5; // edx
  int v6; // ebx
  unsigned int v7; // ecx
  bool v8; // bl
  void *result; // eax
  size_t v10; // [esp-4h] [ebp-30h]
  size_t v11; // [esp-4h] [ebp-30h]
  int v12; // [esp+Ch] [ebp-20h]
  int v13; // [esp+10h] [ebp-1Ch]
  char *v14; // [esp+14h] [ebp-18h]
  CFileExtensionVector *v15; // [esp+18h] [ebp-14h] BYREF
  int v16; // [esp+1Ch] [ebp-10h] BYREF
  int v17; // [esp+20h] [ebp-Ch]
  unsigned int v18; // [esp+24h] [ebp-8h]
  char v19; // [esp+2Bh] [ebp-1h]

  LODWORD(v10) = 4 * (a4 >> 1);
  v14 = (char *)*this + 4 * a3;
  memcpy(this[2], v14, v10);
  v5 = v14;
  v6 = 0;
  v7 = a4 >> 1;
  v17 = 0;
  v18 = a4 >> 1;
  v13 = 0;
  v19 = 0;
  do
  {
    v15 = *(CFileExtensionVector **)&v5[4 * v7];
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v15);
    v12 = 4 * v6;
    v16 = *((_DWORD *)this[2] + v6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((CFileExtensionVector **)&v16);
    v8 = CBackstackAppSort::Compare(&v16, &v15) > 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v15);
    v5 = v14;
    v15 = (CFileExtensionVector *)&v14[4 * v13];
    v16 = ++v13;
    if ( !v8 )
    {
      result = *(void **)((char *)this[2] + v12);
      *(_DWORD *)v15 = result;
      v6 = v17 + 1;
      v17 = v6;
      if ( v6 == a4 >> 1 )
        v19 = 1;
      goto LABEL_5;
    }
    result = *(void **)&v14[4 * v18];
    v7 = v18 + 1;
    *(_DWORD *)v15 = result;
    v18 = v7;
    if ( v7 == a4 )
    {
      LODWORD(v11) = 4 * (a4 - v16);
      result = memcpy(&v14[4 * v16], (char *)this[2] + v12, v11);
      v6 = v17;
      v5 = v14;
      v19 = 1;
LABEL_5:
      v7 = v18;
      continue;
    }
    v6 = v17;
  }
  while ( !v19 );
  return result;
}
