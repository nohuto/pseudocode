/*
 * XREFs of PublisherFromPackageFullName @ 0x18010D860
 * Callers:
 *     <none>
 * Callees:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000DB2C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F59C (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18010D24C (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18010D338 (-Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 */

__int64 __fastcall PublisherFromPackageFullName(const unsigned __int16 *a1, unsigned int *a2, char *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int16 *v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdi
  unsigned int v19; // edi
  __int64 v20; // rcx
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  char v26; // [rsp+50h] [rbp-B0h]
  __int128 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  __int128 v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+B0h] [rbp-50h]
  __int128 v36; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v37[72]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v38; // [rsp+118h] [rbp+18h]
  unsigned __int16 *v39; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v26 = 1;
  v24 = &v23;
  v23 = 0LL;
  v25 = 0LL;
  v6 = SRCacheManager_Open(0LL, &v25);
  if ( v26 )
  {
    v7 = *v24;
    *v24 = v25;
    if ( v7 )
      SRCacheManager_Close(v7);
  }
  if ( v6 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v6);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_28;
  }
  v28 = 0LL;
  v27 = 0LL;
  v34 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v35 = 0;
  LOBYTE(v22) = 0;
  v8 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v23,
         a1,
         2LL,
         (__int64)&v27,
         &v22);
  v6 = v8;
  if ( v8 >= 0 )
  {
    if ( !(_BYTE)v22 )
    {
      v6 = -2147023728;
      goto LABEL_27;
    }
    v36 = 0LL;
    memset_0(v37, 0, 0x44uLL);
    v38 = 0LL;
    v39 = 0LL;
    LOBYTE(v22) = 0;
    v13 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Get(
            (struct StateRepository::Cache::Manager_NoThrow *)&v23,
            v28,
            v12,
            &v36,
            (bool *)&v22);
    v6 = v13;
    if ( v13 < 0 )
    {
      v17 = 38LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_26;
    }
    if ( !(_BYTE)v22 )
    {
      v6 = -2147023728;
LABEL_26:
      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow(
        (StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v36,
        v14,
        (__int64)v15,
        v16);
      goto LABEL_27;
    }
    v15 = v39;
    v18 = -1LL;
    do
      ++v18;
    while ( v39[v18] );
    v19 = v18 + 1;
    if ( *a2 >= v19 )
    {
      v13 = StringCchCopyW(a3, *a2, (char *)v39);
      v6 = v13;
      if ( v13 < 0 )
      {
        v17 = 56LL;
        goto LABEL_23;
      }
      v6 = 0;
    }
    else
    {
      v6 = -2147024774;
    }
    *a2 = v19;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
    (const char *)(unsigned int)v8);
LABEL_27:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
    (StateRepository::Cache::Entity::Package_NoThrow *)&v27,
    v9,
    v10,
    v11);
LABEL_28:
  v20 = v23;
  v23 = 0LL;
  if ( v20 )
    SRCacheManager_Close(v20);
  return (unsigned int)v6;
}
