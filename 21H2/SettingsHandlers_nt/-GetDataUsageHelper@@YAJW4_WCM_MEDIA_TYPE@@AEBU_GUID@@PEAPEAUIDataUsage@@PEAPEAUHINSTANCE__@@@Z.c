/*
 * XREFs of ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800A32E4
 * Callers:
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x180092C14 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A2EDC (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A3154 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDataUsageHelper(int a1, struct _GUID *a2, _QWORD *a3, HMODULE *a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // ebp
  int WlanNetworkProfileName; // eax
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned int v13; // ecx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-18h]

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = -2147024809;
  if ( dword_180344328 < 0 )
    goto LABEL_16;
  pv = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v8 = 0;
  if ( a1 == 2 )
  {
    v16 = -1LL;
    v17 = -1LL;
    WlanNetworkProfileName = GetWlanNetworkProfileName(a2, (unsigned __int16 **)&pv);
  }
  else
  {
    if ( a1 != 3 )
      goto LABEL_14;
    v8 = 1;
    v16 = -1LL;
    v17 = -1LL;
    WlanNetworkProfileName = GetMbnNetworkProfileName(a2, (unsigned __int16 **)&pv);
  }
  v7 = WlanNetworkProfileName;
  if ( WlanNetworkProfileName >= 0 )
  {
    Library = LoadLibraryExW(L"datusage.dll", 0LL, 0);
    *a4 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "CreateDataUsageHelper");
      if ( ProcAddress )
      {
        dword_180344328 = 0;
        v7 = ((__int64 (__fastcall *)(_QWORD, struct _GUID *, LPVOID, _QWORD *))ProcAddress)(v8, a2, pv, a3);
        goto LABEL_14;
      }
      FreeLibrary(*a4);
      *a4 = 0LL;
    }
    LastError = GetLastError();
    v13 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v13 = LastError;
    dword_180344328 = v13;
  }
LABEL_14:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_16:
  if ( dword_180344328 < 0 )
    return (unsigned int)dword_180344328;
  return v7;
}
