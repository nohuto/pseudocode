/*
 * XREFs of ?TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UAGJPBG0PAPAG1@Z @ 0x69AC1580
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QAEJPBG0PA_NPAY11CH@G@Z @ 0x69C1AAF1 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QAEJPBG0PA_NPAY11CH@G@Z.c)
 */

void *__stdcall CApplicationAssociationRegistration::TryGetHttpRelatedProgIds(
        CApplicationAssociationRegistration *this,
        CBrowserRegistryCache *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  void *IsExtOrProtocolAndProgIdInCache; // eax
  void *v6; // esi
  char **v8; // eax
  unsigned __int16 *v9; // ecx
  char **v10; // edx
  __int16 v11; // ax
  char **v12; // eax
  unsigned __int16 *v13; // ecx
  char **v14; // edx
  __int16 v15; // ax
  unsigned int v16; // [esp+0h] [ebp-D8h]
  const char *v17; // [esp+4h] [ebp-D4h]
  int v18; // [esp+8h] [ebp-D0h]
  void (__stdcall *v19)(LPVOID); // [esp+10h] [ebp-C8h] BYREF
  void (__stdcall *v20)(LPVOID); // [esp+14h] [ebp-C4h] BYREF
  unsigned __int16 *v21; // [esp+18h] [ebp-C0h] BYREF
  unsigned __int16 *v22; // [esp+1Ch] [ebp-BCh] BYREF
  bool v23; // [esp+23h] [ebp-B5h] BYREF
  unsigned __int16 *v24; // [esp+24h] [ebp-B4h] BYREF
  unsigned __int16 *v25; // [esp+28h] [ebp-B0h] BYREF
  unsigned __int16 v26[2][39]; // [esp+2Ch] [ebp-ACh] BYREF
  int v27; // [esp+D4h] [ebp-4h]

  *a4 = 0;
  v25 = 0;
  *a5 = 0;
  IsExtOrProtocolAndProgIdInCache = (void *)CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
                                              a2,
                                              (const unsigned __int16 *)a2,
                                              a3,
                                              &v23,
                                              (unsigned __int16 (*)[2][39])v26);
  v6 = IsExtOrProtocolAndProgIdInCache;
  if ( (int)IsExtOrProtocolAndProgIdInCache < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      IsExtOrProtocolAndProgIdInCache,
      v16,
      v17,
      v18);
    return v6;
  }
  if ( v23 )
  {
    v22 = 0;
    v27 = 1;
    v21 = 0;
    v8 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
    v9 = v26[0];
    v10 = v8;
    do
      v11 = *v9++;
    while ( v11 != (_WORD)v25 );
    v6 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v26[0], v9 - &v26[0][1], v9 - &v26[0][1], v10);
    if ( (int)v6 < 0 )
      goto LABEL_11;
    v12 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v21);
    v13 = v26[1];
    v14 = v12;
    do
      v15 = *v13++;
    while ( v15 != (_WORD)v25 );
    v6 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v26[1], v13 - &v26[1][1], v13 - &v26[1][1], v14);
    if ( (int)v6 < 0 )
    {
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v6,
        v16,
        v17,
        v18);
      LOBYTE(v27) = 0;
      if ( v21 )
      {
        v25 = v21;
        v20 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v25);
      }
      v27 = -1;
      if ( v22 )
      {
        v24 = v22;
        v19 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v24);
      }
      return v6;
    }
    *a4 = v22;
    *a5 = v21;
  }
  return 0;
}
