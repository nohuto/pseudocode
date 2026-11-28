/*
 * XREFs of ?_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ @ 0x69A6F9B2
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F210 (-QueryString@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?QueryString@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F210 (-QueryString@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?_GetMuiStringFromApplicationsRegistration@@YGJPBG0PAPAG@Z @ 0x69A7054F (-_GetMuiStringFromApplicationsRegistration@@YGJPBG0PAPAG@Z.c)
 *     ?_GetValueFromPersistentAppInfoCache@@YGJPBG0PAPAG@Z @ 0x69A70ADC (-_GetValueFromPersistentAppInfoCache@@YGJPBG0PAPAG@Z.c)
 *     ?_UpdateValueInPersistentAppInfoCache@@YGXPBG00@Z @ 0x69A713B2 (-_UpdateValueInPersistentAppInfoCache@@YGXPBG00@Z.c)
 */

void __thiscall CAssocApplicationElement::_CacheAppDisplayInfo(CAssocApplicationElement *this)
{
  _WORD *v2; // ecx
  _WORD *v3; // edx
  int String; // eax
  const unsigned __int16 *v6; // ebx
  const unsigned __int16 *v7; // edi
  uintptr_t v8; // [esp-8h] [ebp-30h]
  void *v9; // [esp-4h] [ebp-2Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-28h]
  unsigned __int16 **v15; // [esp+4h] [ebp-24h]
  unsigned __int16 **v16; // [esp+4h] [ebp-24h]
  unsigned __int16 **v17; // [esp+4h] [ebp-24h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-24h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-24h]
  void *v20; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v22; // [esp+24h] [ebp-4h]

  if ( !*((_BYTE *)this + 165) )
  {
    *((_BYTE *)this + 165) = 1;
    pv[0] = 0;
    v22 = 0;
    if ( *((_BYTE *)this + 164) )
    {
      v2 = (_WORD *)*((_DWORD *)this + 6);
      v3 = v2 + 1;
      while ( *v2++ )
        ;
      String = _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 6), v2 - v3, v2 - v3, (char **)pv);
    }
    else
    {
      String = CAssocApplicationElement::QueryString((int)this + 4, 0x207001AuLL, (char **)pv);
    }
    if ( String >= 0 )
    {
      v6 = (const unsigned __int16 *)((char *)this + 168);
      _GetMuiStringFromApplicationsRegistration((const unsigned __int16 *)this + 84, v10, v15);
      v7 = (const unsigned __int16 *)((char *)this + 172);
      _GetMuiStringFromApplicationsRegistration((const unsigned __int16 *)this + 86, v11, v16);
      if ( !*((_DWORD *)this + 42) )
        _GetValueFromPersistentAppInfoCache(v6, v12, v17);
      if ( !*(_DWORD *)v7 )
        _GetValueFromPersistentAppInfoCache(v7, v12, v17);
      if ( !*(_DWORD *)v6 || !*(_DWORD *)v7 )
      {
        v20 = 0;
        LOBYTE(v22) = 1;
        HIDWORD(v8) = &v20;
        LODWORD(v8) = &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
        if ( SHSimpleItemFromAttributes(
               (IBindCtx *)0x80,
               (const WCHAR *)pv[0],
               v8,
               (const struct _GUID *)v12,
               (void **)v17) >= 0 )
        {
          if ( !*(_DWORD *)v6
            && (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, const unsigned __int16 *))(*(_DWORD *)v20 + 68))(
                 *(_DWORD *)(*(_DWORD *)v20 + 68),
                 v20,
                 &PKEY_FileDescription,
                 v6) < 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *, _DWORD, const unsigned __int16 *))(*(_DWORD *)v20 + 20))(
              *(_DWORD *)(*(_DWORD *)v20 + 20),
              v20,
              0,
              v6);
          }
          if ( !*(_DWORD *)v7 )
            (*(void (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, const unsigned __int16 *))(*(_DWORD *)v20 + 68))(
              *(_DWORD *)(*(_DWORD *)v20 + 68),
              v20,
              &PKEY_Company,
              v7);
          _UpdateValueInPersistentAppInfoCache(*(const unsigned __int16 **)v6, v13, v18);
          _UpdateValueInPersistentAppInfoCache(*(const unsigned __int16 **)v7, v14, v19);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v20);
      }
    }
    v22 = 2;
    v9 = pv[0];
    pv[0] = 0;
    CoTaskMemFree(v9);
  }
}
