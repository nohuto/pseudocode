/*
 * XREFs of sub_1800FA134 @ 0x1800FA134
 * Callers:
 *     sub_1800F8E10 @ 0x1800F8E10 (sub_1800F8E10.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F8D7C @ 0x1800F8D7C (sub_1800F8D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802EEAE4 @ 0x1802EEAE4 (sub_1802EEAE4.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800FA134(__int64 a1, _QWORD *a2)
{
  char v4; // di
  __int64 v6; // r14
  const WCHAR *FileNameW; // r13
  __int64 v8; // rbx
  int v9; // r15d
  int *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r13
  LONGLONG llVal; // r15
  HANDLE FirstFileW; // rcx
  const FILETIME *v15; // r15
  __int64 v16; // rcx
  const WCHAR *v17; // [rsp+30h] [rbp-D0h]
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v4 = 0;
  while ( *(_DWORD *)(a1 + 36) < *(_DWORD *)(a1 + 112) )
  {
    v6 = sub_180049680(*(int **)(a1 + 104), *(int *)(a1 + 36));
    memset(pszPath, 0, 0x208uLL);
    sub_180092E30(pszPath, 260LL, v6 + 36);
    FileNameW = PathFindFileNameW(pszPath);
    v17 = FileNameW;
    v8 = 0LL;
    v9 = 0;
    v10 = *(int **)(a1 + 88);
    if ( *v10 > 0 )
    {
      do
      {
        v11 = sub_180040E20((__int64)v10, v9);
        v8 = v11;
        if ( v11 && !lstrcmpiW(FileNameW, *(LPCWSTR *)(v11 + 8)) )
          break;
        ++v9;
        v10 = *(int **)(a1 + 88);
      }
      while ( v9 < *v10 );
    }
    if ( v9 < **(_DWORD **)(a1 + 88) && v8 )
    {
      sub_1800F8D7C(
        *(_QWORD *)v8,
        -*(_DWORD *)(v6 + 24),
        v6 + 2 * (*(unsigned int *)(v6 + 28) + 18LL),
        v6 + 2 * (*(unsigned int *)(v6 + 32) + 18LL),
        0,
        a2);
      if ( !(unsigned int)SHCORE_190(&unk_1806254F0) && !(unsigned int)SHCORE_190(&unk_180625500) )
        goto LABEL_23;
      v12 = v6 + 2 * (*(unsigned int *)(v6 + 28) + 18LL);
      llVal = 0LL;
      memset(&pvarg, 0, sizeof(pvarg));
      pvarg.vt = 0;
      if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 48))(
             *(_QWORD *)(a1 + 48),
             &stru_18061F098,
             &v19) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *, VARIANTARG *))(*(_QWORD *)v19 + 136LL))(
               v19,
               *a2,
               &xmmword_180637838,
               &pvarg) >= 0 )
          llVal = pvarg.llVal;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      if ( (unsigned __int8)sub_1802EEAE4(v12, v17, llVal) )
      {
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
LABEL_23:
        if ( (*(_BYTE *)(v8 + 16) & 1) != 0 )
        {
          v15 = (const FILETIME *)(v8 + 20);
        }
        else
        {
          FirstFileW = FindFirstFileW(*(LPCWSTR *)v8, &FindFileData);
          if ( FirstFileW == (HANDLE)-1LL )
            goto LABEL_35;
          *(_DWORD *)(v8 + 16) |= 1u;
          v15 = (const FILETIME *)(v8 + 20);
          *(FILETIME *)(v8 + 20) = FindFileData.ftCreationTime;
          *(_DWORD *)(v8 + 28) = FindFileData.nFileSizeHigh;
          *(_DWORD *)(v8 + 32) = FindFileData.nFileSizeLow;
          FindClose(FirstFileW);
        }
        if ( CompareFileTime(v15, (const FILETIME *)(v6 + 8))
          || *(_DWORD *)(v8 + 28) != *(_DWORD *)(v6 + 16)
          || *(_DWORD *)(v8 + 32) != *(_DWORD *)(v6 + 20) )
        {
          *(_DWORD *)(v8 + 16) |= 8u;
          goto LABEL_35;
        }
        *(_DWORD *)(v8 + 16) |= 2u;
        ++*(_DWORD *)(a1 + 36);
        v20 = 0;
        v16 = *(_QWORD *)(a1 + 48);
        if ( !v16
          || (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v16 + 24LL))(
               v16,
               *a2,
               0x100000LL,
               0LL,
               &v20) < 0
          || (v20 & 0x100000) == 0 )
        {
          return 1;
        }
        CoTaskMemFree((LPVOID)*a2);
        *a2 = 0LL;
      }
      else
      {
        CoTaskMemFree((LPVOID)*a2);
        *a2 = 0LL;
        ++*(_DWORD *)(a1 + 36);
        *(_DWORD *)(v8 + 16) |= 2u;
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
      }
    }
    else
    {
LABEL_35:
      if ( (*(_BYTE *)(v6 + 4) & 1) == 0 )
        LocalFree((HLOCAL)v6);
      sub_180047A80(*(_QWORD *)(a1 + 104), *(_DWORD *)(a1 + 36));
      --*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 116) = 1;
    }
  }
  return v4;
}
