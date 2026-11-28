/*
 * XREFs of _MergeExtensionListIntoArray @ 0x69A7122A
 * Callers:
 *     _lambda_2636435f7d0f0d8b107236addbce3ff2_::operator() @ 0x69988968 (_lambda_2636435f7d0f0d8b107236addbce3ff2_--operator().c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     ??$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAII@Z @ 0x6996878C (--$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@PAGVCSim.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall MergeExtensionListIntoArray(int a1, int a2)
{
  _DWORD *v2; // eax
  _WORD *v3; // ebx
  int v4; // edi
  unsigned int v5; // kr00_4
  int v6; // ecx
  _DWORD *v7; // edx
  void *v8; // esi
  int v9; // eax
  int v11; // [esp+10h] [ebp-1Ch] BYREF
  _DWORD *v12; // [esp+14h] [ebp-18h]
  LPVOID pv[4]; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  v2 = (_DWORD *)a2;
  v12 = (_DWORD *)a2;
  v3 = (_WORD *)a1;
  v4 = 0;
  while ( *v3 && v4 >= 0 )
  {
    pv[0] = v3;
    if ( CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::FindEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
           v2,
           (int)pv,
           (LPCWCH *)pv,
           &v11,
           a1) >= 0 )
      goto LABEL_13;
    pv[0] = 0;
    v14 = 0;
    v5 = wcslen(v3);
    v4 = _AllocStringWorker<CTCoAllocPolicy>(v3, v5, v5, (char **)pv);
    if ( v4 < 0 )
    {
      v8 = pv[0];
    }
    else
    {
      v7 = v12;
      v4 = 0;
      v8 = pv[0];
      v9 = v12[1];
      if ( v9 != v12[3] )
        goto LABEL_8;
      v4 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             (int)v12,
             (int)v3,
             v9 + 1,
             v6);
      if ( v4 >= 0 )
      {
        v7 = v12;
LABEL_8:
        ++v7[1];
        if ( *v7 + 4 * v7[1] != 4 )
          *(_DWORD *)(*v7 + 4 * v7[1] - 4) = v8;
        v8 = 0;
      }
    }
    v14 = 1;
    CoTaskMemFree(v8);
    v14 = -1;
LABEL_13:
    a1 = wcslen(v3);
    v2 = v12;
    v3 += a1 + 1;
  }
  return v4;
}
