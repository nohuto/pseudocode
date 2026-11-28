/*
 * XREFs of ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x18009ED50
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x18009E768 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x1800920F4 (-Find@-$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEB.c)
 *     ?AddSorted@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAGPEA_K@Z @ 0x18009F470 (-AddSorted@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLoc.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2)
{
  int v3; // ebx
  const WCHAR *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rdi
  WCHAR *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  LPVOID v11; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-21h] BYREF
  LPVOID pv[3]; // [rsp+50h] [rbp-19h] BYREF
  VARIANTARG v14; // [rsp+68h] [rbp-1h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+17h] BYREF
  char v16; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v18; // [rsp+E8h] [rbp+7Fh] BYREF

  v18 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IWbemServices *const, const wchar_t *, const wchar_t *, __int64, _QWORD, __int64 *))a2->lpVtbl->ExecQuery)(
         a2,
         L"WQL",
         L"SELECT * FROM MSFT_DASiteTableEntry",
         32LL,
         0LL,
         &v18);
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v5 = 0LL;
    v17 = 0LL;
    while ( 1 )
    {
      v6 = v18;
      if ( v5 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64 *, char *))(*(_QWORD *)v6 + 32LL))(
             v6,
             0xFFFFFFFFLL,
             1LL,
             &v17,
             &v16) )
      {
        break;
      }
      VariantInit(&pvarg);
      v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v17 + 32LL))(
             v17,
             L"EntryPointName",
             0LL,
             &pvarg,
             0LL,
             0LL);
      if ( v3 >= 0 )
      {
        memset(pv, 0, sizeof(pv));
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)pv,
               pvarg.puiVal,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v3 < 0
          || (VariantInit(&v14),
              v3 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v17 + 32LL))(
                     v17,
                     L"State",
                     0LL,
                     &v14,
                     0LL,
                     0LL),
              v3 < 0) )
        {
          v7 = (WCHAR *)pv[0];
        }
        else
        {
          v7 = (WCHAR *)pv[0];
          v11 = pv[0];
          v3 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::AddSorted(
                 (char *)this + 224,
                 &v11,
                 v12);
          if ( v3 >= 0 )
          {
            if ( v14.lVal > 0 )
            {
              v4 = v7;
              if ( v14.lVal == 1 )
                *((_BYTE *)this + 212) = 1;
            }
            v7 = 0LL;
          }
          VariantClear(&v14);
        }
        VariantClear(&pvarg);
        if ( v7 )
          CoTaskMemFree(v7);
      }
      v5 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        v5 = v17;
      }
    }
    if ( v3 >= 0
      && (int)CSimpleStringArrayBase<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::Find(
                (_QWORD *)this + 28,
                v4,
                (_QWORD *)this + 27) >= 0 )
    {
      *((_BYTE *)this + 213) = 1;
    }
    v8 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v9 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v3;
}
