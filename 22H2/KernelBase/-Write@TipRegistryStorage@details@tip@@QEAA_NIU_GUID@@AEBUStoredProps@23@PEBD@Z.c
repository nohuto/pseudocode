/*
 * XREFs of ?Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800AF0A4
 * Callers:
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AEA28 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800AF674 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 * Callees:
 *     RegSetValueExA @ 0x1800647A0 (RegSetValueExA.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x1800A5A74 (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AA554 (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?is_tson_string@tson@@YA_NPEBDAEA_K@Z @ 0x1800B0FF4 (-is_tson_string@tson@@YA_NPEBDAEA_K@Z.c)
 */

char __fastcall tip::details::TipRegistryStorage::Write(
        tip::details::TipRegistryStorage *this,
        unsigned int a2,
        struct _GUID *a3,
        const BYTE *a4,
        BYTE *a5)
{
  char v6; // di
  unsigned __int64 *v7; // r8
  DWORD cbData; // eax
  DWORD v9; // r9d
  __int64 v11; // rax
  DWORD v12[4]; // [rsp+30h] [rbp-58h] BYREF
  HKEY hKey[5]; // [rsp+40h] [rbp-48h] BYREF

  *(struct _GUID *)v12 = *a3;
  v6 = 1;
  tip::details::TipRegistryStorage::OpenTestKey((__int64)this, (__int64)hKey, a2, (const GUID *)v12, 1);
  if ( !hKey[0] || RegSetValueExA(hKey[0], 0LL, 0, 3u, a4, 0x20u) )
    goto LABEL_8;
  if ( a5 )
  {
    if ( (*((_DWORD *)a4 + 7) & 0x4000) != 0 )
    {
      *(_QWORD *)v12 = 0LL;
      if ( !tson::is_tson_string((tson *)a5, (const char *)v12, v7) )
      {
LABEL_8:
        v6 = 0;
        goto LABEL_9;
      }
      cbData = v12[0];
      v9 = 3;
    }
    else
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a5[v11] );
      cbData = v11 + 1;
      v9 = 1;
    }
    if ( RegSetValueExA(hKey[0], "data", 0, v9, a5, cbData) )
      goto LABEL_8;
  }
LABEL_9:
  tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
  return v6;
}
