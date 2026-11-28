/*
 * XREFs of ?_OnBeginPropertyEdit@CListViewHost@@AAEJHABU_tagpropertykey@@W4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C05577
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C01500 (-BeginSubItemEdit@CListViewHost@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z @ 0x6992C801 (-_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AAE?AW4PROPDESC_FORMAT_FLAGS@@ABU_tagpropertykey@@@Z @ 0x69C04CED (-_GetFormatDisplayFlagsForKey@CListViewHost@@AAE-AW4PROPDESC_FORMAT_FLAGS@@ABU_tagpropertykey@@@.c)
 *     _IUnknown_SetPropertyKeyAndValue@12 @ 0x69CB896F (_IUnknown_SetPropertyKeyAndValue@12.c)
 */

int __thiscall CListViewHost::_OnBeginPropertyEdit(
        CListViewHost *this,
        unsigned int a2,
        struct _tagpropertykey *a3,
        int a4,
        int a5,
        int a6)
{
  int VisibleItem; // edi
  enum PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax
  void *v10; // [esp+1Ch] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-28h] BYREF
  _BYTE v12[4]; // [esp+30h] [ebp-18h] BYREF
  struct IItem *v13[5]; // [esp+34h] [ebp-14h] BYREF

  VisibleItem = (*(int (__thiscall **)(_DWORD, _DWORD *, struct _tagpropertykey *, GUID *, void **))(**((_DWORD **)this + 156) + 120))(
                  *(_DWORD *)(**((_DWORD **)this + 156) + 120),
                  *((_DWORD **)this + 156),
                  a3,
                  &_GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                  &v10);
  if ( VisibleItem >= 0 )
  {
    v13[0] = 0;
    v13[4] = 0;
    VisibleItem = CListViewHost::_GetVisibleItem(this, a2, v13);
    if ( VisibleItem >= 0 )
    {
      VisibleItem = (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(*(_DWORD *)v13[0] + 12))(
                      *(_DWORD *)(*(_DWORD *)v13[0] + 12),
                      v13[0],
                      0,
                      a3,
                      &pvar,
                      v12);
      if ( VisibleItem >= 0 )
      {
        VisibleItem = IUnknown_SetPropertyKeyAndValue(v10, (int)&pvar);
        if ( VisibleItem >= 0 )
        {
          FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(this, a3);
          (*(void (__thiscall **)(_DWORD, void *, enum PROPDESC_FORMAT_FLAGS))(*(_DWORD *)v10 + 56))(
            *(_DWORD *)(*(_DWORD *)v10 + 56),
            v10,
            FormatDisplayFlagsForKey);
          VisibleItem = (**(int (__thiscall ***)(_DWORD, void *, int, int))v10)(**(_DWORD **)v10, v10, a5, a6);
        }
        PropVariantClear(&pvar);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
  }
  return VisibleItem;
}
