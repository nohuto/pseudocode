/*
 * XREFs of ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499
 * Callers:
 *     ?OnColumnClicked@CDefView@@UAGJHABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A42ED0 (-OnColumnClicked@CDefView@@UAGJHABU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_IsViewStacked@CDefView@@AAEHXZ @ 0x69946FD6 (-_IsViewStacked@CDefView@@AAEHXZ.c)
 *     ?_GetArrangeMode@CDefView@@AAE?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x699473F9 (-_GetArrangeMode@CDefView@@AAE-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?OnGetSortColumn@CDefView@@UAGJW4GETSORTCOLUMN@@PAUSORTCOLUMN@@@Z @ 0x69947490 (-OnGetSortColumn@CDefView@@UAGJW4GETSORTCOLUMN@@PAUSORTCOLUMN@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AAEHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x69A41536 (-IsFolderViewCapabilitySupported@CDefView@@AAEHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AAEXPAUISortColumnArray@@ABU_tagpropertykey@@H1@Z @ 0x69A493C7 (-_ApplyArrangeBy@CDefView@@AAEXPAUISortColumnArray@@ABU_tagpropertykey@@H1@Z.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAPAUISortColumnArray@@@Z @ 0x69A4A057 (-_CreateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAPAUISortColumnArray@@@Z.c)
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AAEJABU_tagpropertykey@@PAPAUISortColumnArray@@@Z @ 0x69A4A0BC (-_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AAEJABU_tagpropertykey@@PAPAUISortColumnArr.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AAEXPAUSORTCOLUMN@@IPAI@Z @ 0x69A4C226 (-_GetCurrentSortColumnArray@CDefView@@AAEXPAUSORTCOLUMN@@IPAI@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AAEHPAH@Z @ 0x69A4EC57 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AAEHPAH@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z @ 0x69A52015 (-_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z.c)
 */

void __thiscall CDefView::_DoColumnClicked(CDefView *this, struct _tagpropertykey *a2)
{
  PROPERTYKEY *v3; // esi
  int *v4; // ecx
  int ArrangeMode; // ebx
  int (__thiscall *v6)(_DWORD, _DWORD, struct _tagpropertykey *, struct ISortColumnArray **); // ecx
  int v7; // ecx
  struct _tagpropertykey *v8; // esi
  unsigned int v9; // ecx
  struct _tagpropertykey *v10; // esi
  unsigned int v11; // ecx
  SORTDIRECTION *p_direction; // ecx
  struct _tagpropertykey *v13; // edx
  _DWORD v14[6]; // [esp+10h] [ebp-ACh] BYREF
  struct _tagpropertykey v15; // [esp+28h] [ebp-94h] BYREF
  struct ISortColumnArray *v16; // [esp+3Ch] [ebp-80h] BYREF
  struct ISortColumnArray *v17; // [esp+40h] [ebp-7Ch] BYREF
  struct _tagpropertykey *v18; // [esp+44h] [ebp-78h] BYREF
  struct SORTCOLUMN v19; // [esp+48h] [ebp-74h] BYREF
  int v20; // [esp+B8h] [ebp-4h]

  v3 = a2;
  v18 = a2;
  if ( CDefView::IsFolderViewCapabilitySupported(this, 2u) )
  {
    if ( GetKeyState(16) >= 0 )
    {
      ArrangeMode = CDefView::_GetArrangeMode((int)this);
      if ( ArrangeMode == 1 )
      {
        v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, struct ISortColumnArray **))(**((_DWORD **)this + 211) + 12);
        if ( v6(v6, *((_DWORD *)this + 211), &v15, &v17) >= 0 )
        {
          v7 = *((_DWORD *)this + 195);
          if ( v7 )
            (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7 + 188))(*(_DWORD *)(*(_DWORD *)v7 + 188), v7, 0);
          v8 = v18;
          if ( operator==(&v15, v18) )
          {
            CDefView::_GetCurrentSortColumnArray(this, &v19, v9, (unsigned int *)&v18);
            v10 = v18;
            if ( !v18 || operator==(&v19, &v15) )
            {
              if ( (!CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, 0) || v19.direction != 1) && v10 )
              {
                p_direction = &v19.direction;
                v13 = v10;
                do
                {
                  *p_direction = 2 * (*p_direction != 1) - 1;
                  p_direction += 6;
                  v13 = (struct _tagpropertykey *)((char *)v13 - 1);
                }
                while ( v13 );
              }
              v17 = (struct ISortColumnArray *)(v17 == 0);
            }
            else
            {
              CDefView::_UpdateSortColumnArray(this, &v15, 0, &v19, v11, (unsigned int *)&v18);
              v10 = v18;
            }
            v16 = 0;
            v20 = 2;
            if ( (int)CreateSortColumnArray(0, &v19, v10, &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v16) >= 0 )
              CDefView::_ApplyArrangeBy(this, v16, &v15, (int)v17, (struct _tagpropertykey *)&PKEY_Null);
            v4 = (int *)&v16;
          }
          else
          {
            v18 = 0;
            v20 = 1;
            if ( CDefView::_CreateSortColumnArray(this, v8, 1, (struct ISortColumnArray **)&v18) >= 0 )
              CDefView::_ApplyArrangeBy(
                this,
                (struct ISortColumnArray *)v18,
                &v15,
                (int)v17,
                (struct _tagpropertykey *)&PKEY_Null);
            v4 = (int *)&v18;
          }
          goto LABEL_29;
        }
        v3 = v18;
      }
      CDefView::_ArrangeByMode(this, 0, v3, ArrangeMode);
    }
    else if ( CDefView::OnGetSortColumn((int)this + 176, 0, v14) >= 0
           && !operator==(a2, v14)
           && !CDefView::_IsViewStacked(this) )
    {
      v17 = 0;
      v20 = 0;
      if ( CDefView::_CreateSortColumnArrayWithSecondaryColumn(this, a2, &v17) >= 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, struct ISortColumnArray *))(**((_DWORD **)this + 211) + 44))(
          *(_DWORD *)(**((_DWORD **)this + 211) + 44),
          *((_DWORD *)this + 211),
          v17);
      v4 = (int *)&v17;
LABEL_29:
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v4);
    }
  }
}
