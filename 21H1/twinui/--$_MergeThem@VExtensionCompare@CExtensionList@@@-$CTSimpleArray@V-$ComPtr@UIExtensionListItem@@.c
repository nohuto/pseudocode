/*
 * XREFs of ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QAEXABVExtensionCompare@CExtensionList@@II@Z @ 0x103DA431
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QAEXABVExtensionCompare@CExtensionList@@II@Z @ 0x103DA1A1 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QBEHABV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x103DABE9 (-Compare@ExtensionCompare@CExtensionList@@QBEHABV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0.c)
 */

char *__thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeThem<CExtensionList::ExtensionCompare>(
        void **this,
        int a2,
        int a3,
        unsigned int a4)
{
  int v5; // ebx
  char *result; // eax
  int v7; // edx
  char *v8; // ecx
  int v9; // esi
  char v10; // al
  bool v11; // zf
  size_t v12; // [esp-4h] [ebp-30h]
  size_t v13; // [esp-4h] [ebp-30h]
  int v14; // [esp+10h] [ebp-1Ch]
  char *v15; // [esp+18h] [ebp-14h]
  unsigned int v16; // [esp+1Ch] [ebp-10h]
  char *v17; // [esp+20h] [ebp-Ch]
  char *v18; // [esp+24h] [ebp-8h]
  char v19; // [esp+2Bh] [ebp-1h]

  LODWORD(v12) = 4 * (a4 >> 1);
  v17 = (char *)*this + 4 * a3;
  memcpy(this[2], v17, v12);
  v16 = a4 >> 1;
  v5 = 0;
  result = v17;
  v7 = 0;
  v19 = 0;
  v8 = &v17[4 * (a4 >> 1)];
  v18 = v8;
  do
  {
    v15 = &result[4 * v7];
    v14 = v7 + 1;
    v9 = 4 * v5;
    if ( (int)CExtensionList::ExtensionCompare::Compare((char *)this[2] + 4 * v5, v8) <= 0 )
    {
      ++v5;
      *(_DWORD *)v15 = *(_DWORD *)((char *)this[2] + v9);
      if ( v5 != a4 >> 1 )
      {
        v10 = v19;
        goto LABEL_8;
      }
LABEL_5:
      v10 = 1;
      v19 = 1;
LABEL_8:
      v8 = v18;
      goto LABEL_9;
    }
    v8 = v18 + 4;
    *(_DWORD *)v15 = *(_DWORD *)v18;
    v18 += 4;
    if ( ++v16 == a4 )
    {
      LODWORD(v13) = 4 * (a4 - v14);
      memcpy(&v17[4 * v14], (char *)this[2] + v9, v13);
      goto LABEL_5;
    }
    v10 = v19;
LABEL_9:
    v7 = v14;
    v11 = v10 == 0;
    result = v17;
  }
  while ( v11 );
  return result;
}
