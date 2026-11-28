/*
 * XREFs of ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x1802D9E98
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x18009A550 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x1802DA1E8 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetRecreatableRecycleBinKF(LPCWCH lpString1, int a2, struct _GUID *a3)
{
  HRESULT v5; // ebx
  unsigned __int16 *v6; // rdi
  unsigned int v7; // esi
  int v8; // r15d
  __int64 v9; // r14
  char v10; // al
  int v11; // eax
  unsigned __int16 *v14; // [rsp+38h] [rbp-38h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  struct IKnownFolder *v18; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-10h] BYREF

  v5 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = (*(__int64 (__fastcall **)(void *, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &pv, &v19);
  if ( v5 < 0 )
    goto LABEL_23;
  v6 = 0LL;
  v5 = -2147024893;
  v7 = 0;
  v8 = 1;
  while ( v7 < v19 )
  {
    ppszPath = 0LL;
    v9 = 16LL * v7;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)((char *)pv + v9), 0x4000u, 0LL, &ppszPath) >= 0 )
    {
      v10 = PathComparePaths(ppszPath, lpString1);
      if ( a2 )
      {
        v11 = v10 & 2;
        goto LABEL_12;
      }
      if ( (v10 & 0xA) != 0 && (!v6 || (PathComparePaths(v6, ppszPath) & 8) != 0) )
        goto LABEL_13;
      v11 = 0;
LABEL_12:
      if ( v11 )
      {
LABEL_13:
        if ( (*(int (__fastcall **)(void *, char *, struct IKnownFolder **))(*(_QWORD *)ppv + 48LL))(
               ppv,
               (char *)pv + v9,
               &v18) >= 0 )
        {
          if ( (unsigned int)IsRecycleBinKnownFolder(v18, &v14) )
          {
            v5 = 0;
            *a3 = *(struct _GUID *)((char *)pv + v9);
            CoTaskMemFree(v6);
            v6 = v14;
          }
          if ( v5 >= 0 || a2 )
            v8 = 0;
          ((void (__fastcall *)(struct IKnownFolder *))v18->lpVtbl->Release)(v18);
        }
      }
      CoTaskMemFree(ppszPath);
    }
    ++v7;
    if ( !v8 )
      break;
  }
  CoTaskMemFree(v6);
  CoTaskMemFree(pv);
LABEL_23:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v5;
}
