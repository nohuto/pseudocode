/*
 * XREFs of ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180082A70
 * Callers:
 *     EnumerateCapableProtocolProgIds @ 0x1800CA528 (EnumerateCapableProtocolProgIds.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18006AFE0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     SHRegOpenKeyMergeWow64 @ 0x180082EC0 (SHRegOpenKeyMergeWow64.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x1800B3EB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall EnumerateRegisteredProtocolProgIds(
        HKEY hKey,
        LPCWSTR lpValue,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  unsigned int v7; // r13d
  __int64 v8; // rbx
  unsigned int (__fastcall *v9)(__int64, __int64, LPVOID *); // rdi
  __int64 v10; // rax
  LSTATUS ValueW; // eax
  signed int v12; // ebx
  __int64 v14; // rbx
  int BOOLWithREGSAM; // ebx
  DWORD v16; // edi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rsi
  wchar_t *v19; // rdi
  __int64 v20; // rdx
  wchar_t **v21; // rdx
  HKEY hkey; // [rsp+40h] [rbp-C0h]
  HKEY hKeya; // [rsp+48h] [rbp-B8h]
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  LPCWSTR lpSubKey; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  WCHAR String2[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-10h] BYREF

  v25 = 0LL;
  v6 = QuerySourceCreateFromKey(
         hKey,
         L"Software\\RegisteredApplications",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v25);
  v7 = v6;
  if ( v6 == -2147024894 )
  {
    v7 = 0;
  }
  else if ( v6 >= 0 )
  {
    v26 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v25 + 24))(v25, &v26) >= 0 )
    {
      pv = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      while ( 1 )
      {
        v8 = v26;
        v9 = *(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v26 + 24LL);
        if ( pv )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        v28 = -1LL;
        v29 = -1LL;
        if ( v9(v8, 1LL, &pv) )
          break;
        lpSubKey = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        v10 = *v25;
        v31 = -1LL;
        v32 = -1LL;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, LPVOID, LPCWSTR *))(v10 + 32))(v25, 0LL, pv, &lpSubKey) >= 0
          && (int)StringCchPrintfW(SubKey, 0x104uLL, L"%s\\UrlAssociations", lpSubKey) >= 0 )
        {
          String2[0] = 0;
          if ( (int)SHRegOpenKeyMergeWow64(hKey, SubKey) >= 0 )
          {
            pcbData = 78;
            ValueW = RegGetValueW(hkey, 0LL, lpValue, 2u, 0LL, String2, &pcbData);
            v12 = ValueW;
            if ( ValueW )
            {
              String2[0] = 0;
              if ( ValueW > 0 )
                v12 = (unsigned __int16)ValueW | 0x80070000;
            }
            RegCloseKey(hkey);
            if ( v12 >= 0 )
            {
              v14 = 0LL;
              if ( *((_QWORD *)a3 + 1) )
              {
                while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v14), -1, String2, -1, 1) != 2 )
                {
                  if ( (unsigned __int64)++v14 >= *((_QWORD *)a3 + 1) )
                    goto LABEL_24;
                }
              }
              else
              {
LABEL_24:
                pcbData = 0;
                if ( (int)SHRegOpenKeyMergeWow64(hKey, lpSubKey) >= 0 )
                {
                  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(hKeya, 0LL, L"Hidden", 0, (int *)&pcbData);
                  if ( BOOLWithREGSAM == -2147024894 )
                  {
                    v16 = 0;
                    BOOLWithREGSAM = 0;
                  }
                  else
                  {
                    v16 = pcbData;
                  }
                  RegCloseKey(hKeya);
                  if ( BOOLWithREGSAM >= 0 && !v16 )
                  {
                    v17 = -1LL;
                    do
                      ++v17;
                    while ( String2[v17] );
                    v18 = v17 + 1;
                    if ( v17 + 1 >= v17 && is_mul_ok(v18, 2uLL) )
                    {
                      v19 = (wchar_t *)CoTaskMemAlloc(2 * v18);
                      if ( v19 )
                      {
                        StringCchCopyNExW(v19, v17 + 1, (char *)String2, v17, 0LL, 0LL, 0x300u);
                        v20 = *((_QWORD *)a3 + 1);
                        if ( v20 == *((_QWORD *)a3 + 3)
                          && (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                                    a3,
                                    v20 + 1) < 0 )
                        {
                          CoTaskMemFree(v19);
                        }
                        else
                        {
                          v21 = (wchar_t **)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
                          if ( v21 )
                            *v21 = v19;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if ( lpSubKey )
        {
          CoTaskMemFree((LPVOID)lpSubKey);
          lpSubKey = 0LL;
        }
        v31 = 0LL;
        v32 = 0LL;
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v28 = 0LL;
      v29 = 0LL;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  return v7;
}
