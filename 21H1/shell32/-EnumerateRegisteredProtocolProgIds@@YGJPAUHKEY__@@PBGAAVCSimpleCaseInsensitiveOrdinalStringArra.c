/*
 * XREFs of ?EnumerateRegisteredProtocolProgIds@@YGJPAUHKEY__@@PBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x69937E70
 * Callers:
 *     _EnumerateCapableProtocolProgIds@8 @ 0x69969074 (_EnumerateCapableProtocolProgIds@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_QueryAppIsHidden@@YGJPAUHKEY__@@PBGPAH@Z @ 0x698FE5A2 (-_QueryAppIsHidden@@YGJPAUHKEY__@@PBGPAH@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAII@Z @ 0x6996878C (--$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@PAGVCSim.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge EnumerateRegisteredProtocolProgIds@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        const unsigned __int16 *a4,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a5)
{
  int v6; // eax
  int v7; // esi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, void **); // edi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, int, LPVOID *, _DWORD); // edi
  int v12; // ecx
  int (__thiscall *v13)(_DWORD, void *, _DWORD, LPVOID, LPVOID *); // ecx
  HKEY v14; // edi
  LSTATUS v15; // eax
  signed int v16; // esi
  bool v17; // sf
  HANDLE CurrentProcess; // eax
  LSTATUS v19; // eax
  bool v20; // sf
  int ValueW; // esi
  int v22; // ecx
  unsigned int v23; // kr00_4
  int v24; // ecx
  int v25; // eax
  LPVOID *v26; // ecx
  const unsigned __int16 *v28; // [esp+0h] [ebp-2B8h]
  int *v29; // [esp+4h] [ebp-2B4h]
  HKEY__ v30; // [esp+10h] [ebp-2A8h] BYREF
  LPCWSTR lpValue; // [esp+14h] [ebp-2A4h]
  BOOL Wow64Process; // [esp+18h] [ebp-2A0h] BYREF
  HKEY hKey; // [esp+1Ch] [ebp-29Ch]
  int v34; // [esp+20h] [ebp-298h]
  LPVOID v35; // [esp+24h] [ebp-294h] BYREF
  HKEY phkResult; // [esp+28h] [ebp-290h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-28Ch] BYREF
  int v38; // [esp+30h] [ebp-288h]
  int v39; // [esp+34h] [ebp-284h]
  DWORD pcbData; // [esp+38h] [ebp-280h] BYREF
  LPVOID v41; // [esp+3Ch] [ebp-27Ch] BYREF
  int v42; // [esp+40h] [ebp-278h]
  int v43; // [esp+44h] [ebp-274h]
  void *v44; // [esp+48h] [ebp-270h] BYREF
  void *v45; // [esp+4Ch] [ebp-26Ch] BYREF
  WCHAR SubKey[260]; // [esp+50h] [ebp-268h] BYREF
  unsigned __int16 pvData[40]; // [esp+258h] [ebp-60h] BYREF
  int v48; // [esp+2B4h] [ebp-4h]

  lpValue = a1;
  hKey = a2;
  v45 = 0;
  v48 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v45);
  v6 = QuerySourceCreateFromKey(
         a2,
         L"Software\\RegisteredApplications",
         0,
         &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v45);
  v34 = v6;
  if ( v6 == -2147024894 )
  {
    v7 = 0;
    goto LABEL_39;
  }
  if ( v6 < 0 )
  {
    v7 = v6;
    goto LABEL_39;
  }
  v44 = 0;
  LOBYTE(v48) = 1;
  v8 = v45;
  v9 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v45 + 12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v44);
  if ( v9(v9, v8, &v44) < 0 )
    goto LABEL_37;
  pv = 0;
  v38 = 0;
  v39 = 0;
  while ( 1 )
  {
    LOBYTE(v48) = 2;
    v10 = v44;
    v11 = *(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v44 + 12);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0;
    }
    v38 = -1;
    v39 = -1;
    if ( v11(v11, v10, 1, &pv, 0) )
      break;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    LOBYTE(v48) = 3;
    v12 = *(_DWORD *)v45;
    v43 = 0;
    v42 = -1;
    v13 = *(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID, LPVOID *))(v12 + 16);
    v43 = -1;
    if ( v13(v13, v45, 0, pv, &v41) < 0 || StringCchPrintfW(SubKey, 0x104u, L"%s\\UrlAssociations", v41) < 0 )
      goto LABEL_33;
    v14 = hKey;
    pvData[0] = 0;
    phkResult = 0;
    v15 = RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &phkResult);
    v16 = v15;
    v17 = v15 < 0;
    if ( v15 > 0 )
    {
      v16 = (unsigned __int16)v15 | 0x80070000;
      v17 = 1;
    }
    if ( v17 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( IsWow64Process(CurrentProcess, &Wow64Process) && Wow64Process )
      {
        v19 = RegOpenKeyExW(v14, SubKey, 0, 0x20119u, &phkResult);
        v20 = v19 < 0;
        if ( v19 > 0 )
        {
          v16 = (unsigned __int16)v19 | 0x80070000;
          goto LABEL_18;
        }
      }
      else
      {
LABEL_18:
        v20 = v16 < 0;
      }
      if ( v20 )
        goto LABEL_33;
    }
    pcbData = 78;
    ValueW = RegGetValueW(phkResult, 0, lpValue, 2u, 0, pvData, &pcbData);
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    RegCloseKey(phkResult);
    if ( ValueW >= 0 )
    {
      pcbData = (DWORD)pvData;
      if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::FindEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                  v22,
                  &pcbData,
                  &phkResult,
                  v22) < 0
        && _QueryAppIsHidden((const WCHAR *)v41, v14, (const unsigned __int16 *)&v30, v28, v29) >= 0
        && !v30.unused )
      {
        v23 = wcslen(pvData);
        if ( _AllocStringWorker<CTCoAllocPolicy>(pvData, v23, v23, (char **)&v35) >= 0 )
        {
          v25 = *((_DWORD *)a3 + 1);
          if ( v25 == *((_DWORD *)a3 + 3)
            && CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                 a3,
                 v25 + 1,
                 v24) < 0 )
          {
            CoTaskMemFree(v35);
          }
          else
          {
            v26 = (LPVOID *)(*(_DWORD *)a3 + 4 * (*((_DWORD *)a3 + 1))++);
            if ( v26 )
              *v26 = v35;
          }
        }
      }
    }
LABEL_33:
    LOBYTE(v48) = 4;
    if ( v41 )
    {
      CoTaskMemFree(v41);
      v41 = 0;
    }
    v42 = 0;
    v43 = 0;
  }
  LOBYTE(v48) = 5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
  LOBYTE(v48) = 1;
LABEL_37:
  LOBYTE(v48) = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v44);
  v7 = v34;
LABEL_39:
  v48 = -1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v45);
  return v7;
}
