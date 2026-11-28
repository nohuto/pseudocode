/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180043EB4
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1800422D4 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x180082EC0 (SHRegOpenKeyMergeWow64.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x1800B3EB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180113F38 (__report_rangecheckfailure.c)
 */

int __fastcall _EnumerateBrowserApps(struct CSimpleCaseInsensitiveOrdinalStringArray *a1)
{
  int result; // eax
  unsigned int v2; // r14d
  unsigned int v3; // r12d
  HKEY *v4; // r13
  HKEY v5; // rdi
  DWORD v6; // eax
  LSTATUS v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // rax
  bool v10; // di
  const WCHAR **v11; // r15
  const WCHAR *v12; // r8
  char v13; // al
  const WCHAR *v14; // rdx
  LSTATUS ValueW; // eax
  signed int v16; // edi
  struct CSimpleCaseInsensitiveOrdinalStringArray *v17; // rsi
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // rdx
  void *v22; // rdi
  _QWORD *v23; // r8
  int v24[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v25; // [rsp+50h] [rbp-B8h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v26; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+60h] [rbp-A8h]
  HKEY hkey; // [rsp+68h] [rbp-A0h]
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-90h] BYREF
  DWORD cchValueName; // [rsp+7Ch] [rbp-8Ch] BYREF
  DWORD Type; // [rsp+80h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+84h] [rbp-84h] BYREF
  _WORD pvData[40]; // [rsp+88h] [rbp-80h] BYREF
  BYTE Data[2]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR ValueName[264]; // [rsp+2E8h] [rbp+1E0h] BYREF

  v26 = a1;
  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             a1,
             2LL);
  v2 = 0;
  if ( result < 0 )
    return result;
  v3 = 0;
  v4 = (HKEY *)&unk_18062EFE8;
  do
  {
    if ( v3 >= 2 )
      return result;
    v5 = *v4;
    v25 = *v4;
    result = RegOpenKeyExW(v25, L"Software\\RegisteredApplications", 0, 0x20019u, &hKey);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -2147024894 || result == -2147024891 )
    {
      result = 0;
      goto LABEL_32;
    }
    if ( result < 0 )
      goto LABEL_32;
    v6 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        cchValueName = 260;
        cbData = 518;
        v24[0] = v6 + 1;
        v7 = RegEnumValueW(hKey, v6, ValueName, &cchValueName, 0LL, &Type, Data, &cbData);
        v8 = v7;
        if ( v7 > 0 )
          v8 = (unsigned __int16)v7 | 0x80070000;
        if ( v8 < 0 || Type != 1 )
        {
          if ( v8 == -2147024662 )
            v8 = 0;
          goto LABEL_29;
        }
        v9 = cbData & 0xFFFFFFFE;
        if ( v9 >= 0x208 )
          _report_rangecheckfailure();
        *(_WORD *)&Data[v9] = 0;
        if ( (int)SHRegOpenKeyMergeWow64(v5, (LPCWSTR)Data) >= 0 )
        {
          v10 = 1;
          v11 = (const WCHAR **)&c_rgszBrowserExts;
          do
          {
            if ( v2 >= 2 )
              break;
            v12 = *v11;
            if ( *v11 )
            {
              v13 = 1;
              if ( *v12 == 46 )
                continue;
            }
            v13 = 0;
            pcbData = 78;
            v14 = L"FileAssociations";
            if ( !v13 )
              v14 = L"UrlAssociations";
            ValueW = RegGetValueW(hkey, v14, v12, 2u, 0LL, pvData, &pcbData);
            v16 = ValueW;
            if ( ValueW )
            {
              pvData[0] = 0;
              if ( ValueW > 0 )
                v16 = (unsigned __int16)ValueW | 0x80070000;
            }
            ++v2;
            ++v11;
            v10 = v16 >= 0;
          }
          while ( v10 );
          v17 = v26;
          v2 = 0;
          if ( v10 && (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Hidden", 0, &v24[1]) >= 0 && v24[1] )
            v10 = 0;
          RegCloseKey(hkey);
          if ( v10 )
            break;
        }
LABEL_29:
        v6 = v24[0];
        v5 = v25;
        if ( v8 < 0 )
          goto LABEL_30;
      }
      v20 = -1LL;
      do
        ++v20;
      while ( ValueName[v20] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, (unsigned int)ValueName, v20);
      if ( v8 < 0 )
        break;
      v21 = *((_QWORD *)v17 + 1);
      v8 = 0;
      v22 = pv;
      if ( v21 != *((_QWORD *)v17 + 3)
        || (v8 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                   v17,
                   v21 + 1),
            v8 >= 0) )
      {
        v23 = (_QWORD *)(*(_QWORD *)v17 + 8 * (*((_QWORD *)v17 + 1))++);
        if ( v23 )
          *v23 = v22;
      }
      v6 = v24[0];
      if ( v8 < 0 )
      {
        CoTaskMemFree(v22);
        goto LABEL_29;
      }
      v5 = v25;
    }
LABEL_30:
    RegCloseKey(hKey);
    result = 0;
    if ( v8 != -2147024637 )
      result = v8;
LABEL_32:
    ++v3;
    ++v4;
  }
  while ( result >= 0 );
  return result;
}
