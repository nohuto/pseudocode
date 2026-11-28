/*
 * XREFs of ?SetColumnInfo@CDefView@@UAGJABU_tagpropertykey@@PBUCM_COLUMNINFO@@@Z @ 0x69A45270
 * Callers:
 *     ?_SetTileViewProperties@CDefView@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PBG@Z @ 0x69A5189F (-_SetTileViewProperties@CDefView@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::SetColumnInfo(CDefView *this, const struct _tagpropertykey *a2, const struct CM_COLUMNINFO *a3)
{
  int v3; // esi
  int v4; // edi
  int v5; // ecx
  _DWORD v7[47]; // [esp+14h] [ebp-D0h] BYREF
  void *v8[5]; // [esp+D0h] [ebp-14h] BYREF

  qmemcpy(v7, a3, 0xB8u);
  v3 = -2147024809;
  if ( v7[0] == 184 )
  {
    if ( (v7[1] & 1) != 0 && v7[3] == -2 )
    {
      v4 = 1;
      v7[1] &= ~1u;
    }
    else
    {
      v4 = 0;
    }
    v8[0] = 0;
    v8[4] = 0;
    v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 209))(
           ***((_DWORD ***)this + 209),
           *((_DWORD *)this + 209),
           &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
           v8);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, const struct _tagpropertykey *, _DWORD *))(*(_DWORD *)v8[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v8[0] + 12),
             v8[0],
             a2,
             v7);
      if ( v3 >= 0 )
      {
        if ( v4 )
        {
          v5 = *((_DWORD *)this + 193);
          if ( v5 )
            v3 = (*(int (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, _DWORD))(*(_DWORD *)v5 + 144))(
                   *(_DWORD *)(*(_DWORD *)v5 + 144),
                   v5,
                   a2,
                   0);
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  return v3;
}
