/*
 * XREFs of ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z @ 0x69A3C2C0 (-ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z.c)
 *     ?OnCommit@CDefView@@UAGJIABU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x69A42F20 (-OnCommit@CDefView@@UAGJIABU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?Rearrange@CDefView@@UAGJJ@Z @ 0x69A43ED0 (-Rearrange@CDefView@@UAGJJ@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_GetArrangeMode@CDefView@@AAE?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x699473F9 (-_GetArrangeMode@CDefView@@AAE-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDefaultSortDirection@@YGHABU_tagpropertykey@@@Z @ 0x69A3EAEB (-GetDefaultSortDirection@@YGHABU_tagpropertykey@@@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AAEXPAUISortColumnArray@@ABU_tagpropertykey@@H1@Z @ 0x69A493C7 (-_ApplyArrangeBy@CDefView@@AAEXPAUISortColumnArray@@ABU_tagpropertykey@@H1@Z.c)
 *     ?_CanGroupBy@CDefView@@AAEHABU_tagpropertykey@@@Z @ 0x69A499C0 (-_CanGroupBy@CDefView@@AAEHABU_tagpropertykey@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAPAUISortColumnArray@@@Z @ 0x69A4A057 (-_CreateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAPAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AAEXPAUSORTCOLUMN@@IPAI@Z @ 0x69A4C226 (-_GetCurrentSortColumnArray@CDefView@@AAEXPAUSORTCOLUMN@@IPAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z @ 0x69A52015 (-_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z.c)
 *     _IsStackableProperty@4 @ 0x69CB89FB (_IsStackableProperty@4.c)
 */

void __thiscall CDefView::_ArrangeByMode(CDefView *this, int a2, PROPERTYKEY *propkey, int a4)
{
  int v5; // eax
  BOOL v6; // ebx
  int v7; // eax
  CDefView *v8; // edi
  int v9; // eax
  int v10; // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, unsigned int *, int *); // ecx
  int v12; // eax
  struct _tagpropertykey *v13; // esi
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // [esp+10h] [ebp-C4h] BYREF
  int ArrangeMode; // [esp+14h] [ebp-C0h]
  CDefView *v18; // [esp+18h] [ebp-BCh]
  struct _tagpropertykey *v19; // [esp+1Ch] [ebp-B8h]
  struct _tagpropertykey v20; // [esp+20h] [ebp-B4h] BYREF
  unsigned int v21[5]; // [esp+34h] [ebp-A0h] BYREF
  struct _tagpropertykey v22; // [esp+48h] [ebp-8Ch] BYREF
  int v23; // [esp+5Ch] [ebp-78h] BYREF
  struct ISortColumnArray *v24; // [esp+60h] [ebp-74h] BYREF
  struct SORTCOLUMN v25; // [esp+64h] [ebp-70h] BYREF
  int v26; // [esp+D0h] [ebp-4h]

  v18 = this;
  v19 = propkey;
  ArrangeMode = CDefView::_GetArrangeMode((int)this);
  v5 = a4;
  if ( a4 == 1 )
  {
    if ( !CDefView::_CanGroupBy(this, propkey) )
    {
LABEL_6:
      v5 = 0;
      goto LABEL_8;
    }
    v5 = 1;
  }
  if ( v5 != 2 )
    goto LABEL_8;
  if ( !IsStackableProperty(propkey) )
    goto LABEL_6;
  v5 = a4;
LABEL_8:
  v24 = 0;
  v26 = 0;
  qmemcpy(&v20, &PKEY_Null, sizeof(v20));
  qmemcpy(&v22, &PKEY_Null, sizeof(v22));
  v6 = 1;
  if ( !v5 )
  {
    if ( ArrangeMode == 1 )
    {
      CDefView::_DoColumnClicked(v18, v19);
      goto LABEL_35;
    }
    v8 = v18;
    v15 = *((_DWORD *)v18 + 195);
    if ( v15 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v15 + 188))(*(_DWORD *)(*(_DWORD *)v15 + 188), v15, 0);
    v9 = CDefView::_CreateSortColumnArray(v18, v19, ArrangeMode == 0, &v24);
    goto LABEL_33;
  }
  v7 = v5 - 1;
  if ( !v7 )
  {
    v10 = *((_DWORD *)v18 + 195);
    if ( v10 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v10 + 188))(*(_DWORD *)(*(_DWORD *)v10 + 188), v10, 0);
    qmemcpy(&v22, v19, sizeof(v22));
    v8 = v18;
    CDefView::_GetCurrentSortColumnArray(v18, &v25, 0, &v16);
    if ( ArrangeMode == 1 )
    {
      v11 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int *))(**((_DWORD **)v8 + 211) + 12);
      v12 = v11(v11, *((_DWORD *)v8 + 211), v21, &v23);
      v13 = v19;
      if ( v12 >= 0 && operator==(v19, v21) )
      {
        v6 = v23 == 0;
LABEL_24:
        if ( operator==(v13, v21) )
        {
          v14 = 1;
LABEL_27:
          CDefView::_UpdateSortColumnArray(v8, v13, v14, &v25, (unsigned int)&v16, &v16);
          v9 = CreateSortColumnArray(0, &v25, v16, &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v24);
          goto LABEL_33;
        }
LABEL_26:
        v14 = 0;
        goto LABEL_27;
      }
    }
    else
    {
      v13 = v19;
    }
    if ( v16 && operator==(&v25, v13) )
      v6 = v25.direction == 1;
    else
      v6 = GetDefaultSortDirection(&v22) == 1;
    if ( ArrangeMode != 1 )
      goto LABEL_26;
    goto LABEL_24;
  }
  if ( v7 != 1 )
    goto LABEL_35;
  qmemcpy(&v20, v19, sizeof(v20));
  v8 = v18;
  v9 = CDefView::_CreateSortColumnArray(
         v18,
         (const struct _tagpropertykey *)PKEY_DefaultGroupOrder,
         ArrangeMode == 2,
         &v24);
LABEL_33:
  if ( v9 >= 0 )
    CDefView::_ApplyArrangeBy(v8, v24, &v22, v6, &v20);
LABEL_35:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v24);
}
