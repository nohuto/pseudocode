/*
 * XREFs of sub_18025C7A4 @ 0x18025C7A4
 * Callers:
 *     sub_1800D0DD8 @ 0x1800D0DD8 (sub_1800D0DD8.c)
 * Callees:
 *     sub_180059304 @ 0x180059304 (sub_180059304.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800D1D6C @ 0x1800D1D6C (sub_1800D1D6C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _o_sqrt @ 0x1801154FC (_o_sqrt.c)
 *     sub_180257294 @ 0x180257294 (sub_180257294.c)
 *     sub_18025ADF0 @ 0x18025ADF0 (sub_18025ADF0.c)
 */

__int64 __fastcall sub_18025C7A4(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  char v4; // si
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // edi
  signed int v9; // ebx
  char v10; // di
  char v11; // [rsp+40h] [rbp-30h] BYREF
  char v12; // [rsp+41h] [rbp-2Fh] BYREF
  char v13[2]; // [rsp+42h] [rbp-2Eh] BYREF
  int v14; // [rsp+44h] [rbp-2Ch] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  int v16; // [rsp+4Ch] [rbp-24h] BYREF
  int v17; // [rsp+50h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  v17 = 0;
  v16 = 0;
  v4 = 4;
  v5 = a3 >> 20;
  v11 = 0;
  v15 = a3 >> 20;
  v14 = a2 >> 20;
  v7 = 20 * (int)o_sqrt();
  if ( v7 < 0x258 )
    v7 = 600;
  v19 = 0LL;
  if ( ((int)sub_1800D1D6C(v6, (__int64)&v19) < 0 || !v19) && v7 < 0x2AF8 )
    v7 = 11000;
  if ( v7 <= (unsigned int)v5 )
    return 2147947423LL;
  sub_1800C41E4(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptinToastFired",
    &v17);
  sub_1800C41E4(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptOutButtonClicked",
    &v16);
  v9 = ResetStoragePolicySettings();
  if ( v9 >= 0 )
  {
    v9 = SetStoragePolicySettings(0LL, 0LL);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v9 = sub_18025ADF0(a1, 3);
      v4 = 5;
      if ( v9 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        sub_180059304(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastInstallTimeLowStorageNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        SystemTimeAsFileTime.dwLowDateTime = sub_18008567C(
                                               HKEY_CURRENT_USER,
                                               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                               L"OptinToastFired",
                                               1);
        if ( (SystemTimeAsFileTime.dwLowDateTime & 0x80000000) != 0 )
        {
          v10 = 6;
          goto LABEL_12;
        }
      }
      else
      {
        v10 = 5;
      }
    }
    else
    {
      v10 = 4;
    }
  }
  else
  {
    v10 = 3;
  }
  SystemTimeAsFileTime.dwLowDateTime = v9;
LABEL_12:
  v12 = v4;
  v13[0] = v10;
  sub_180257294(&v17, &v16, &v15, &v14, (int *)&SystemTimeAsFileTime, v13, &v12, &v11);
  return (unsigned int)v9;
}
