/*
 * XREFs of ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEXABVPWSTRCompare@CExtensionList@@II@Z @ 0x103DA50F
 * Callers:
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEXABVPWSTRCompare@CExtensionList@@II@Z @ 0x103DA22C (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?Compare@PWSTRCompare@CExtensionList@@QBEHPBG0@Z @ 0x103DAD6D (-Compare@PWSTRCompare@CExtensionList@@QBEHPBG0@Z.c)
 */

char __thiscall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeThem<CExtensionList::PWSTRCompare>(
        void **this,
        int a2,
        int a3,
        unsigned int a4)
{
  void **v4; // edi
  unsigned int v5; // esi
  int v6; // ebx
  char *v7; // edi
  char result; // al
  size_t v9; // [esp-4h] [ebp-30h]
  size_t v10; // [esp-4h] [ebp-30h]
  CExtensionList::PWSTRCompare *v11; // [esp+10h] [ebp-1Ch]
  int v12; // [esp+14h] [ebp-18h]
  char *v13; // [esp+18h] [ebp-14h]
  unsigned __int16 *v14; // [esp+1Ch] [ebp-10h]
  int v15; // [esp+20h] [ebp-Ch]
  char v17; // [esp+2Bh] [ebp-1h]

  v4 = this;
  v5 = a4 >> 1;
  LODWORD(v9) = 4 * (a4 >> 1);
  v13 = (char *)*this + 4 * a3;
  memcpy(this[2], v13, v9);
  v6 = 0;
  v15 = 0;
  v17 = 0;
  do
  {
    v14 = *(unsigned __int16 **)&v13[4 * v5];
    v11 = (CExtensionList::PWSTRCompare *)*((_DWORD *)v4[2] + v6);
    v7 = &v13[4 * v15];
    v12 = ++v15;
    if ( CExtensionList::PWSTRCompare::Compare(v11, (const unsigned __int16 *)v11, v14) <= 0 )
    {
      ++v6;
      *(_DWORD *)v7 = v11;
      v4 = this;
      if ( v6 == a4 >> 1 )
        goto LABEL_5;
    }
    else
    {
      ++v5;
      *(_DWORD *)v7 = v14;
      v4 = this;
      if ( v5 == a4 )
      {
        LODWORD(v10) = 4 * (a4 - v12);
        memcpy(&v13[4 * v12], (char *)this[2] + 4 * v6, v10);
LABEL_5:
        result = 1;
        v17 = 1;
        continue;
      }
    }
    result = v17;
  }
  while ( !result );
  return result;
}
