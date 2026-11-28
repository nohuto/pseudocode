/*
 * XREFs of _MergeExtensionListIntoArray @ 0x18024A498
 * Callers:
 *     _lambda_dbea7d9c0b4b8a82da518d0d258ee58c_::operator() @ 0x180246380 (_lambda_dbea7d9c0b4b8a82da518d0d258ee58c_--operator().c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x1800B3EB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MergeExtensionListIntoArray(__int64 lpString2, _QWORD *a2)
{
  const WCHAR *v3; // rbp
  int i; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // r9
  void *v7; // rbx
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  v3 = (const WCHAR *)lpString2;
  for ( i = 0; *v3; v3 += v10 + 1 )
  {
    if ( i < 0 )
      break;
    v5 = 0LL;
    if ( a2[1] )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*a2 + 8 * v5), -1, v3, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v5 >= a2[1] )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      pv = 0LL;
      v6 = -1LL;
      do
        ++v6;
      while ( v3[v6] );
      i = _AllocStringWorker<CTCoAllocPolicy>(lpString2, (__int64)a2, v3, v6, bIgnoreCase, (char **)&pv);
      v7 = pv;
      if ( i >= 0 )
      {
        i = 0;
        v8 = a2[1];
        if ( v8 != a2[3]
          || (i = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                    (__int64)a2,
                    v8 + 1),
              i >= 0) )
        {
          v9 = (_QWORD *)(*a2 + 8 * a2[1]++);
          if ( v9 )
            *v9 = v7;
        }
        if ( i >= 0 )
          v7 = 0LL;
      }
      CoTaskMemFree(v7);
    }
    v10 = -1LL;
    do
      ++v10;
    while ( v3[v10] );
  }
  return (unsigned int)i;
}
