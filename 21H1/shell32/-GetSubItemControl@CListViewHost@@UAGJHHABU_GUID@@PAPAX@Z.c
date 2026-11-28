/*
 * XREFs of ?GetSubItemControl@CListViewHost@@UAGJHHABU_GUID@@PAPAX@Z @ 0x69C023C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z @ 0x6992C801 (-_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AAE?AW4PROPDESC_FORMAT_FLAGS@@ABU_tagpropertykey@@@Z @ 0x69C04CED (-_GetFormatDisplayFlagsForKey@CListViewHost@@AAE-AW4PROPDESC_FORMAT_FLAGS@@ABU_tagpropertykey@@@.c)
 *     ?_MapSubItemToKey@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z @ 0x69C053FC (-_MapSubItemToKey@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z.c)
 *     _IUnknown_SetPropertyKeyAndValue@12 @ 0x69CB896F (_IUnknown_SetPropertyKeyAndValue@12.c)
 */

int __stdcall CListViewHost::GetSubItemControl(
        CListViewHost *this,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int VisibleItem; // edi
  CListViewHost *v6; // ebx
  enum PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax
  void *v9; // [esp+18h] [ebp-40h] BYREF
  PROPVARIANT pvar; // [esp+1Ch] [ebp-3Ch] BYREF
  struct _tagpropertykey v11; // [esp+2Ch] [ebp-2Ch] BYREF
  _BYTE v12[4]; // [esp+40h] [ebp-18h] BYREF
  struct IItem *v13[5]; // [esp+44h] [ebp-14h] BYREF

  VisibleItem = -2147467259;
  *a5 = 0;
  if ( *((_DWORD *)this + 129) )
  {
    v6 = (CListViewHost *)((char *)this - 12);
    VisibleItem = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 12), a3, &v11);
    if ( VisibleItem >= 0 )
    {
      VisibleItem = (*(int (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, int, GUID *, void **))(**((_DWORD **)this + 153) + 124))(
                      *(_DWORD *)(**((_DWORD **)this + 153) + 124),
                      *((_DWORD *)this + 153),
                      &v11,
                      1,
                      &_GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
                      &v9);
      if ( VisibleItem >= 0 )
      {
        v13[0] = 0;
        v13[4] = 0;
        VisibleItem = CListViewHost::_GetVisibleItem(v6, a2, v13);
        if ( VisibleItem >= 0 )
        {
          VisibleItem = (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(*(_DWORD *)v13[0] + 12))(
                          *(_DWORD *)(*(_DWORD *)v13[0] + 12),
                          v13[0],
                          0,
                          &v11,
                          &pvar,
                          v12);
          if ( VisibleItem >= 0 )
          {
            VisibleItem = IUnknown_SetPropertyKeyAndValue(v9, (int)&pvar);
            if ( VisibleItem >= 0 )
            {
              FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(v6, &v11);
              (*(void (__thiscall **)(_DWORD, void *, enum PROPDESC_FORMAT_FLAGS))(*(_DWORD *)v9 + 56))(
                *(_DWORD *)(*(_DWORD *)v9 + 56),
                v9,
                FormatDisplayFlagsForKey);
              VisibleItem = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v9)(
                              **(_DWORD **)v9,
                              v9,
                              a4,
                              a5);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
      }
    }
  }
  return VisibleItem;
}
