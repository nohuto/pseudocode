/*
 * XREFs of IsMrtResourceRedirectionEnabled @ 0x1800044B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000DB2C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F59C (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     CompareStringOrdinal @ 0x180033F90 (CompareStringOrdinal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IsMrtResourceRedirectionEnabled(__int64 a1, int *a2)
{
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int bIgnoreCase; // [rsp+20h] [rbp-59h]
  __int64 v11; // [rsp+38h] [rbp-41h] BYREF
  char v12; // [rsp+40h] [rbp-39h]
  __int128 v13; // [rsp+50h] [rbp-29h] BYREF
  __int64 v14; // [rsp+60h] [rbp-19h]
  __int64 v15; // [rsp+68h] [rbp-11h]
  __int64 v16; // [rsp+70h] [rbp-9h]
  __int64 v17; // [rsp+78h] [rbp-1h]
  __int64 v18; // [rsp+80h] [rbp+7h]
  LPCWCH lpString1; // [rsp+88h] [rbp+Fh]
  __int128 v20; // [rsp+90h] [rbp+17h]
  int v21; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  DWORD pulDeviceFamily; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v24; // [rsp+F8h] [rbp+7Fh] BYREF

  v24 = 0LL;
  v11 = 0LL;
  v4 = 1;
  v12 = 1;
  v5 = SRCacheManager_Open(0LL, &v11);
  if ( v12 )
  {
    v6 = v24;
    v24 = v11;
    if ( v6 )
      SRCacheManager_Close();
  }
  if ( v5 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v5,
      bIgnoreCase);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packageresourcesmrt.cpp",
      (const char *)(unsigned int)v5,
      bIgnoreCase);
  }
  else
  {
    v14 = 0LL;
    v13 = 0LL;
    v20 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    lpString1 = 0LL;
    v21 = 0;
    LOBYTE(pulDeviceFamily) = 0;
    v7 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(&v24, a1, 8LL, &v13);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packageresourcesmrt.cpp",
        (const char *)(unsigned int)v7,
        (int)&pulDeviceFamily);
    }
    else
    {
      if ( (v15 & 0x80000000000LL) == 0 )
      {
        pulDeviceFamily = 0;
        RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
        if ( pulDeviceFamily != 5 || CompareStringOrdinal(lpString1, 2, L"C:", 2, 1) == 2 )
          v4 = 0;
      }
      *a2 = v4;
      v5 = 0;
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v13);
  }
  v8 = v24;
  v24 = 0LL;
  if ( v8 )
    SRCacheManager_Close();
  return (unsigned int)v5;
}
