/*
 * XREFs of ?TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UEAAJPEBG0PEAPEAG1@Z @ 0x1802B0F60
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x18046CCB0 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationAssociationRegistration::TryGetHttpRelatedProgIds(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        LPVOID *a4,
        unsigned __int16 **a5)
{
  int IsExtOrProtocolAndProgIdInCache; // eax
  unsigned int v7; // ebx
  void *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int16 *v19; // [rsp+20h] [rbp-C1h]
  unsigned __int16 *v20; // [rsp+20h] [rbp-C1h]
  bool v21; // [rsp+30h] [rbp-B1h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-A9h] BYREF
  void *v23[2]; // [rsp+40h] [rbp-A1h] BYREF
  unsigned __int16 v24[2][39]; // [rsp+50h] [rbp-91h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+57h]

  *a4 = 0LL;
  *a5 = 0LL;
  IsExtOrProtocolAndProgIdInCache = CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
                                      this,
                                      a2,
                                      a3,
                                      &v21,
                                      (unsigned __int16 (*)[2][39])v24);
  v7 = IsExtOrProtocolAndProgIdInCache;
  if ( IsExtOrProtocolAndProgIdInCache < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)IsExtOrProtocolAndProgIdInCache);
    return v7;
  }
  if ( !v21 )
    return 0LL;
  pv = 0LL;
  v9 = 0LL;
  v23[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( v24[0][v13] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v24[0], v13, (__int64)v19, (char **)&pv);
  v15 = v14;
  if ( v14 >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v23,
      0LL);
    do
      ++v12;
    while ( v24[1][v12] );
    v18 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, v24[1], v12, (__int64)v20, (char **)v23);
    v15 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3AD,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v18);
      v9 = v23[0];
      goto LABEL_12;
    }
    *a4 = pv;
    *a5 = (unsigned __int16 *)v23[0];
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3AC,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (const char *)(unsigned int)v14);
LABEL_12:
  if ( v9 )
    CoTaskMemFree(v9);
  if ( pv )
    CoTaskMemFree(pv);
  return v15;
}
