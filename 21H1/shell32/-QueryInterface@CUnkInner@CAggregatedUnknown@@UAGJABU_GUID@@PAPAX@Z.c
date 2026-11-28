/*
 * XREFs of ?QueryInterface@CUnkInner@CAggregatedUnknown@@UAGJABU_GUID@@PAPAX@Z @ 0x69945C60
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69945C30 (-QueryInterface@CAppSuggestedLocationsFolder@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EAEJABU_GUID@@PAPAX@Z @ 0x698CACA0 (-v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __stdcall CAggregatedUnknown::CUnkInner::QueryInterface(
        CAggregatedUnknown::CUnkInner *this,
        struct _GUID *Buf1,
        void **ppv)
{
  _DWORD *v3; // esi
  HRESULT (__thiscall *v4)(CControlPanelFolder *, IID *, void **); // eax
  _DWORD *v5; // ecx
  _DWORD *v6; // eax
  HRESULT v7; // esi
  size_t v10; // [esp-4h] [ebp-20h]
  _DWORD **v11; // [esp+10h] [ebp-Ch]
  void *v12; // [esp+14h] [ebp-8h] BYREF

  LODWORD(v10) = 16;
  if ( memcmp(Buf1, &IID_IUnknown, v10) )
  {
    v3 = (_DWORD *)((char *)this - 4);
    v4 = *(HRESULT (__thiscall **)(CControlPanelFolder *, IID *, void **))(*((_DWORD *)this - 1) + 16);
    if ( v4 == CControlPanelFolder::v_InternalQueryInterface )
    {
      v5 = (_DWORD *)v3[14];
      v11 = (_DWORD **)v5;
      if ( v5 )
      {
        v6 = (_DWORD *)*v5;
        v12 = 0;
        v7 = ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v6)(
               *v6,
               v5,
               &_GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc,
               &v12);
        if ( v7 >= 0 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, void *, struct _GUID *, void **))(*(_DWORD *)v12 + 16))(
                 *(_DWORD *)(*(_DWORD *)v12 + 16),
                 v12,
                 Buf1,
                 ppv);
          if ( v7 == -2147467262 )
          {
            v7 = QISearch((char *)this - 4, &stru_69804168, Buf1, ppv);
            if ( v7 == -2147467262 )
              v7 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v11)(**v11, v11, Buf1, ppv);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
        return v7;
      }
      return QISearch(v3, &stru_69804168, Buf1, ppv);
    }
    else if ( (char *)v4 == (char *)CAppSuggestedLocationsFolder::v_InternalQueryInterface )
    {
      return CAppSuggestedLocationsFolder::v_InternalQueryInterface((CAppSuggestedLocationsFolder *)v3, Buf1, ppv);
    }
    else
    {
      return v4((CControlPanelFolder *)v3, Buf1, ppv);
    }
  }
  *ppv = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  return 0;
}
