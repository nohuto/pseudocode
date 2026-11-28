/*
 * XREFs of ?CopyProgIds@AssocCapabilityEntry@@QAEJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x6996408E
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge AssocCapabilityEntry::CopyProgIds@<eax>(
        AssocCapabilityEntry *this@<ecx>,
        int a2@<ebx>,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v3; // esi
  unsigned int v4; // eax
  unsigned int i; // ebx
  int v7; // ecx
  int v8; // eax
  LPWSTR *v9; // ecx
  unsigned int v11; // [esp+Ch] [ebp-Ch]
  LPWSTR ppwsz; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 2);
  v11 = v4;
  if ( v4 )
  {
    v3 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
           (int)a3,
           a2,
           v4,
           (int)this);
    for ( i = 0; v3 >= 0 && i < v11; ++i )
    {
      v3 = SHStrDupW(*(LPCWSTR *)(*((_DWORD *)this + 1) + 4 * i), &ppwsz);
      if ( v3 >= 0 )
      {
        v8 = *((_DWORD *)a3 + 1);
        v3 = 0;
        if ( v8 == *((_DWORD *)a3 + 3)
          && (v3 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                     (int)a3,
                     i,
                     v8 + 1,
                     v7),
              v3 < 0) )
        {
          CoTaskMemFree(ppwsz);
        }
        else
        {
          v9 = (LPWSTR *)(*(_DWORD *)a3 + 4 * (*((_DWORD *)a3 + 1))++);
          if ( v9 )
            *v9 = ppwsz;
        }
      }
    }
  }
  return v3;
}
