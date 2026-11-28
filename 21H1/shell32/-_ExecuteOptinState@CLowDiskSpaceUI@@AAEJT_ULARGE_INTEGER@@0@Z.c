/*
 * XREFs of ?_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z @ 0x69A7C936
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488 (-_GetCurrentState@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?_GetStorageHardReserveSize@CLowDiskSpaceUI@@AAEJPA_K@Z @ 0x6995B1F8 (-_GetStorageHardReserveSize@CLowDiskSpaceUI@@AAEJPA_K@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __o__CIsqrt @ 0x6997CD4E (__o__CIsqrt.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ??$SetStoragePolicy@AAKAAKAAKAAKAAJEEAAE@Shell32LoggingTelemetry@@SGXAAK000AAJ$$QAE2AAE@Z @ 0x69A79857 (--$SetStoragePolicy@AAKAAKAAKAAKAAJEEAAE@Shell32LoggingTelemetry@@SGXAAK000AAJ$$QAE2AAE@Z.c)
 *     ?SHRegSetFILETIME@@YGJPAUHKEY__@@PBG1PBU_FILETIME@@@Z @ 0x69A7AABB (-SHRegSetFILETIME@@YGJPAUHKEY__@@PBG1PBU_FILETIME@@@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z @ 0x69A7B78E (-_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z.c)
 */

int __thiscall CLowDiskSpaceUI::_ExecuteOptinState(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  char v3; // bl
  CLowDiskSpaceUI *v4; // ecx
  unsigned int v5; // esi
  int v7; // esi
  const void *v8; // ecx
  int v9; // eax
  char v10; // [esp-4h] [ebp-54h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-50h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-50h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-50h]
  unsigned int v14; // [esp+0h] [ebp-50h]
  unsigned int *v15; // [esp+4h] [ebp-4Ch]
  unsigned int *v16; // [esp+4h] [ebp-4Ch]
  const struct _FILETIME *v17; // [esp+4h] [ebp-4Ch]
  struct _SECURITY_ATTRIBUTES *v18; // [esp+4h] [ebp-4Ch]
  int v19; // [esp+18h] [ebp-38h] BYREF
  int v20[2]; // [esp+1Ch] [ebp-34h] BYREF
  int v21; // [esp+24h] [ebp-2Ch] BYREF
  int v22; // [esp+28h] [ebp-28h]
  char v23; // [esp+2Dh] [ebp-23h] BYREF
  char v24; // [esp+2Eh] [ebp-22h] BYREF
  char v25; // [esp+2Fh] [ebp-21h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+30h] [ebp-20h] BYREF
  unsigned __int64 v27; // [esp+38h] [ebp-18h] BYREF
  unsigned __int16 v28[2]; // [esp+40h] [ebp-10h] BYREF
  int pvData; // [esp+44h] [ebp-Ch] BYREF
  int v30; // [esp+48h] [ebp-8h] BYREF

  v3 = 0;
  v20[1] = (int)this;
  pvData = 0;
  *(_DWORD *)v28 = a2.QuadPart >> 20;
  v30 = 0;
  v22 = 4;
  v25 = 0;
  v19 = a3.QuadPart >> 20;
  v20[0] = *(_DWORD *)v28;
  _o__CIsqrt();
  v5 = 600;
  if ( 20 * (unsigned int)(unsigned __int64)(double)*(unsigned int *)v28 >= 0x258 )
    v5 = 20 * (unsigned __int64)(double)*(unsigned int *)v28;
  v27 = 0LL;
  if ( (CLowDiskSpaceUI::_GetStorageHardReserveSize(v4, &v27) < 0 || !v27) && v5 < 0x2AF8 )
    v5 = 11000;
  if ( v5 <= (unsigned int)(a3.QuadPart >> 20) )
    return -2147019873;
  SHRegGetDWORD(
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_6984E4D8,
    &pvData,
    v11,
    v15);
  SHRegGetDWORD(
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_6984E4F8,
    &v30,
    v12,
    v16);
  v7 = ResetStoragePolicySettings();
  if ( v7 < 0 )
  {
    v10 = 3;
LABEL_11:
    v3 = v10;
    goto LABEL_12;
  }
  v7 = SetStoragePolicySettings(0, 0, 1);
  if ( v7 < 0 )
  {
    v10 = 4;
    goto LABEL_11;
  }
  v7 = CLowDiskSpaceUI::_DoStorageSenseToast(3);
  v22 = 5;
  if ( v7 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    SHRegSetFILETIME((HKEY)&stru_6984DE28, (const unsigned __int16 *)&SystemTimeAsFileTime, v13, v17);
    *(_DWORD *)v28 = 1;
    v9 = _RegSetKeyValueWithSDDL(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6984E4D8,
           4u,
           v28,
           4u,
           v8,
           v14,
           v18);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    v21 = v9;
    if ( v9 < 0 )
    {
      v3 = 6;
      goto LABEL_13;
    }
  }
  else
  {
    v3 = 5;
  }
LABEL_12:
  v21 = v7;
LABEL_13:
  v24 = v22;
  v23 = v3;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    &pvData,
    &v30,
    &v19,
    v20,
    &v21,
    &v23,
    &v24,
    &v25);
  return v7;
}
