/*
 * XREFs of ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180017F3C
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180017E20 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z @ 0x180017D70 (-_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z.c)
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180017E20 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z @ 0x180018114 (-_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x1800181E8 (-_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800185B4 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CAssocApplicationElement::_CacheAppDisplayInfo(CAssocApplicationElement *this, int a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  unsigned __int16 **v6; // rdi
  unsigned __int16 **v7; // rbx
  void *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *v10; // [rsp+38h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 201) )
  {
    *((_BYTE *)this + 201) = 1;
    pv = 0LL;
    if ( *((_BYTE *)this + 200) )
    {
      v3 = *((_QWORD *)this + 6);
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)(v3 + 2 * v4) );
      v5 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, a2, v3, v4);
    }
    else
    {
      v5 = CAssocApplicationElement::QueryString((__int64)this + 8, 34013210LL, 0LL, &pv);
    }
    if ( v5 >= 0 )
    {
      v6 = (unsigned __int16 **)((char *)this + 208);
      _GetMuiStringFromApplicationsRegistration(
        (const unsigned __int16 *)pv,
        L"FriendlyAppName",
        (unsigned __int16 **)this + 26);
      v7 = (unsigned __int16 **)((char *)this + 216);
      _GetMuiStringFromApplicationsRegistration((const unsigned __int16 *)pv, L"ApplicationCompany", v7);
      if ( !*v6 )
        _GetValueFromPersistentAppInfoCache((const unsigned __int16 *)pv, L"FriendlyAppName", v6);
      if ( !*v7 )
        _GetValueFromPersistentAppInfoCache((const unsigned __int16 *)pv, L"ApplicationCompany", v7);
      if ( !*v6 || !*v7 )
      {
        v10 = 0LL;
        if ( (int)SHSimpleItemFromAttributes((PCWSTR)pv, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10) >= 0 )
        {
          if ( !*v6
            && (*(int (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v10 + 136LL))(
                 v10,
                 &PKEY_FileDescription,
                 v6) < 0 )
          {
            (*(void (__fastcall **)(void *, _QWORD, unsigned __int16 **))(*(_QWORD *)v10 + 40LL))(v10, 0LL, v6);
          }
          if ( !*v7 )
            (*(void (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v10 + 136LL))(
              v10,
              &PKEY_Company,
              v7);
          _UpdateValueInPersistentAppInfoCache((const unsigned __int16 *)pv, L"FriendlyAppName", *v6);
          _UpdateValueInPersistentAppInfoCache((const unsigned __int16 *)pv, L"ApplicationCompany", *v7);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
      }
    }
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
}
