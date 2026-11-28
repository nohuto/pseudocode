/*
 * XREFs of ?_EnumerateBrowserApps@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x698FE2BA
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004 (-EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z.c)
 * Callees:
 *     ?_IsBrowserApp@@YG_NPAUHKEY__@@PBG@Z @ 0x698FE4BB (-_IsBrowserApp@@YG_NPAUHKEY__@@PBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 */

int __usercall _EnumerateBrowserApps@<eax>(_DWORD *a1@<ecx>, const unsigned __int16 *a2@<ebx>, HKEY a3@<esi>)
{
  int result; // eax
  unsigned int i; // ebx
  DWORD v6; // ecx
  LSTATUS v7; // eax
  signed int v8; // esi
  bool v9; // sf
  unsigned int v10; // kr00_4
  int v11; // ecx
  int v12; // eax
  LPVOID *v13; // ecx
  void *v14; // eax
  HKEY v15; // [esp-8h] [ebp-43Ch]
  const unsigned __int16 *v16; // [esp-4h] [ebp-438h]
  DWORD v17; // [esp+8h] [ebp-42Ch]
  LPVOID pv; // [esp+Ch] [ebp-428h] BYREF
  HKEY phkResult; // [esp+10h] [ebp-424h] BYREF
  DWORD Type; // [esp+14h] [ebp-420h] BYREF
  DWORD cchValueName; // [esp+18h] [ebp-41Ch] BYREF
  DWORD cbData; // [esp+1Ch] [ebp-418h] BYREF
  WCHAR ValueName[260]; // [esp+20h] [ebp-414h] BYREF
  BYTE Data[520]; // [esp+228h] [ebp-20Ch] BYREF

  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             a1,
             2,
             a1);
  if ( result >= 0 )
  {
    v16 = a2;
    v15 = a3;
    for ( i = 0; ; ++i )
    {
      if ( i >= 2 )
        return result;
      result = RegOpenKeyExW((HKEY)dword_6985F588[i], L"Software\\RegisteredApplications", 0, 0x20019u, &phkResult);
      if ( result > 0 )
        result = (unsigned __int16)result | 0x80070000;
      if ( result != -2147024894 && result != -2147024891 )
        break;
      result = 0;
LABEL_26:
      if ( result < 0 )
        return result;
    }
    if ( result < 0 )
      goto LABEL_26;
    v6 = 0;
    while ( 1 )
    {
      cchValueName = 260;
      cbData = 518;
      v17 = v6 + 1;
      v7 = RegEnumValueW(phkResult, v6, ValueName, &cchValueName, 0, &Type, Data, &cbData);
      v8 = v7;
      v9 = v7 < 0;
      if ( v7 > 0 )
      {
        v8 = (unsigned __int16)v7 | 0x80070000;
        v9 = 1;
      }
      if ( v9 || Type != 1 )
        break;
      if ( (cbData & 0xFFFFFFFE) >= 0x208 )
        __report_rangecheckfailure();
      *(_WORD *)&Data[cbData & 0xFFFFFFFE] = 0;
      if ( !_IsBrowserApp(v15, v16) )
        goto LABEL_16;
      v10 = wcslen(ValueName);
      v8 = _AllocStringWorker<CTCoAllocPolicy>(ValueName, v10, v10, &pv);
      if ( v8 < 0 )
      {
LABEL_25:
        RegCloseKey(phkResult);
        result = v8 != -2147024637 ? v8 : 0;
        goto LABEL_26;
      }
      v8 = 0;
      v12 = a1[1];
      if ( v12 == a1[3]
        && (v8 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                   a1,
                   v12 + 1,
                   v11),
            v8 < 0) )
      {
        v14 = pv;
      }
      else
      {
        v13 = (LPVOID *)(*a1 + 4 * a1[1]++);
        v14 = pv;
        if ( v13 )
          *v13 = pv;
      }
      v6 = v17;
      if ( v8 < 0 )
      {
        CoTaskMemFree(v14);
LABEL_16:
        v6 = v17;
        if ( v8 < 0 )
          goto LABEL_25;
      }
    }
    v8 = v8 != -2147024662 ? v8 : 0;
    goto LABEL_16;
  }
  return result;
}
