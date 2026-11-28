/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69B27ACA
 * Callers:
 *     ?OnInput@OperationTileArea@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69B1F3C0 (-OnInput@OperationTileArea@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_NavigateToTile@OperationTileArea@@AAEPAVElement@DirectUI@@PAV23@H0@Z @ 0x69B2750B (-_NavigateToTile@OperationTileArea@@AAEPAVElement@DirectUI@@PAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF224D (-_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

void __thiscall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::Element *ImmediateChild; // esi
  DirectUI::Element *v4; // edi
  const struct tagSIZE *v5; // eax
  struct DirectUI::Value *v6; // ecx
  int v7; // eax
  DirectUI::Element *v8; // eax
  const struct tagPOINT *Location; // esi
  const struct tagSIZE *v10; // ecx
  DirectUI::Value *v11; // ecx
  DirectUI::Value *v12; // ecx
  __int16 v13; // ax
  DirectUI::Element *v14; // edi
  int v15; // esi
  struct DirectUI::Value *Children; // eax
  int v17; // ecx
  unsigned int v18; // edx
  _DWORD *v19; // eax
  _DWORD *v20; // edi
  DirectUI::Value *v21; // ecx
  DirectUI::Value *v22; // ecx
  DirectUI::Value *v23; // ecx
  DirectUI::Value *v24; // ecx
  struct DirectUI::Layout *Layout; // eax
  DirectUI::Value *v26; // ecx
  const struct tagPOINT *v27; // esi
  int v28; // eax
  DirectUI::Value *v29; // ecx
  DirectUI::Value *v30; // ecx
  DirectUI::Value *v31; // ecx
  int v32; // ebx
  _DWORD *v33; // eax
  _DWORD *v34; // esi
  int v35; // ecx
  unsigned int v36; // edx
  _DWORD *v37; // eax
  _DWORD *v38; // esi
  DirectUI::Element *v39; // esi
  const struct tagSIZE *v40; // eax
  LONG y; // esi
  int v42; // eax
  DirectUI::Value *v43; // ecx
  DirectUI::Value *v44; // ecx
  DirectUI::Value *v45; // ecx
  DirectUI::Value *v46; // ecx
  DirectUI::Value *v47; // ecx
  struct DirectUI::Element *v48; // [esp+0h] [ebp-6Ch]
  struct DirectUI::Element *v49; // [esp+0h] [ebp-6Ch]
  CopyTileAnimationUtils *v50; // [esp+0h] [ebp-6Ch]
  struct DirectUI::IClassInfo *v51; // [esp+4h] [ebp-68h]
  struct DirectUI::IClassInfo *v52; // [esp+4h] [ebp-68h]
  bool v53; // [esp+4h] [ebp-68h]
  struct DirectUI::Element *v54; // [esp+8h] [ebp-64h]
  struct DirectUI::Element *KeyFocusedElement; // [esp+10h] [ebp-5Ch]
  _DWORD *i; // [esp+14h] [ebp-58h]
  DirectUI::Element *v57; // [esp+14h] [ebp-58h]
  const struct tagPOINT *v58; // [esp+18h] [ebp-54h]
  DirectUI::Element *v59; // [esp+1Ch] [ebp-50h]
  const struct tagPOINT *v60; // [esp+1Ch] [ebp-50h]
  int *v61; // [esp+1Ch] [ebp-50h]
  const struct tagSIZE *Extent; // [esp+20h] [ebp-4Ch]
  bool v63; // [esp+2Bh] [ebp-41h]
  _BYTE v64[12]; // [esp+2Ch] [ebp-40h] BYREF
  struct DirectUI::Value *v65; // [esp+38h] [ebp-34h] BYREF
  struct DirectUI::Value *v66; // [esp+3Ch] [ebp-30h] BYREF
  struct DirectUI::Value *v67; // [esp+40h] [ebp-2Ch] BYREF
  struct DirectUI::Value *AncestorElement; // [esp+44h] [ebp-28h] BYREF
  struct tagSIZE *v69; // [esp+48h] [ebp-24h] BYREF
  struct DirectUI::Value *v70; // [esp+4Ch] [ebp-20h] BYREF
  void *v71; // [esp+50h] [ebp-1Ch] BYREF
  struct DirectUI::Value *YOffset; // [esp+54h] [ebp-18h] BYREF
  struct DirectUI::Value *v73[4]; // [esp+58h] [ebp-14h] BYREF
  int v74; // [esp+68h] [ebp-4h]

  DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(v48, v51);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  v71 = ImmediateChild;
  if ( ImmediateChild )
  {
    v4 = 0;
    DirectUI::ScrollViewer::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(v49, v52);
    v65 = 0;
    v74 = 2;
    v66 = 0;
    v67 = 0;
    YOffset = (struct DirectUI::Value *)DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
    Extent = DirectUI::Element::GetExtent(AncestorElement, &v67);
    v73[0] = (struct DirectUI::Value *)DirectUI::Element::GetLocation(ImmediateChild, &v65);
    v5 = DirectUI::Element::GetExtent(ImmediateChild, &v66);
    v6 = v73[0];
    v69 = (struct tagSIZE *)v5;
    v63 = 1;
    v7 = *((_DWORD *)v73[0] + 1);
    if ( v7 >= (int)YOffset )
    {
      if ( v7 + v69->cy <= (int)YOffset + Extent->cy )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v64, ImmediateChild, 0);
        v8 = (DirectUI::Element *)(*(int (__thiscall **)(OperationTileArea *, void *, int, _BYTE *, _DWORD))(*(_DWORD *)this + 76))(
                                    this,
                                    v71,
                                    2 * (*((_WORD *)a2 + 12) == 34) + 12,
                                    v64,
                                    0);
        v59 = v8;
        if ( v8 )
        {
          v71 = 0;
          v70 = 0;
          LOBYTE(v74) = 4;
          Location = DirectUI::Element::GetLocation(v8, (struct DirectUI::Value **)&v71);
          v10 = DirectUI::Element::GetExtent(v59, &v70);
          if ( *((_WORD *)a2 + 12) == 34 )
            v63 = Location->y + v10->cy > (int)YOffset + Extent->cy;
          else
            v63 = Location->y < (int)YOffset;
          LOBYTE(v74) = 5;
          v11 = v70;
          if ( v70 )
          {
            v70 = 0;
            DirectUI::Value::Release(v11);
          }
          LOBYTE(v74) = 6;
          v12 = (DirectUI::Value *)v71;
          if ( v71 )
          {
            v71 = 0;
            DirectUI::Value::Release(v12);
          }
        }
      }
      v6 = v73[0];
    }
    v13 = *((_WORD *)a2 + 12);
    if ( v63 )
    {
      v14 = 0;
      if ( v13 == 34 )
        v15 = *((_DWORD *)v73[0] + 1) + v69->cy + Extent->cy + 1;
      else
        v15 = *((_DWORD *)v6 + 1) - Extent->cy - 2;
      v69 = 0;
      LOBYTE(v74) = 7;
      Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(&v69);
      v70 = Children;
      if ( !Children )
        goto LABEL_39;
      v17 = *(_DWORD *)Children;
      v18 = 0;
      v71 = 0;
      if ( (v17 & 0xFFFFFFF) == 0 )
        goto LABEL_39;
      v19 = (_DWORD *)((char *)Children + 4);
      for ( i = v19; ; v19 = i )
      {
        if ( (v17 & 0x10000000) != 0 )
          v20 = (_DWORD *)*v19;
        else
          v20 = v19;
        v14 = (DirectUI::Element *)v20[v18];
        if ( v14 )
        {
          YOffset = 0;
          v73[0] = 0;
          LOBYTE(v74) = 9;
          v60 = DirectUI::Element::GetLocation(v14, &YOffset);
          if ( v15 >= v60->y && v15 < DirectUI::Element::GetExtent(v14, v73)->cy + v60->y )
          {
            LOBYTE(v74) = 10;
            v23 = v73[0];
            if ( v73[0] )
            {
              v73[0] = 0;
              DirectUI::Value::Release(v23);
            }
            LOBYTE(v74) = 11;
            v24 = YOffset;
            if ( YOffset )
            {
              YOffset = 0;
              DirectUI::Value::Release(v24);
            }
            LOBYTE(v74) = 7;
LABEL_39:
            if ( v14 )
            {
              DirectUI::NavReference::Init((DirectUI::NavReference *)v64, v14, 0);
              v4 = (DirectUI::Element *)(*(int (__thiscall **)(OperationTileArea *, DirectUI::Element *, int, _BYTE *, _DWORD))(*(_DWORD *)this + 76))(
                                          this,
                                          v14,
                                          2 * (*((_WORD *)a2 + 12) != 34) + 12,
                                          v64,
                                          0);
            }
            else
            {
              DirectUI::NavReference::Init((DirectUI::NavReference *)v64, this, 0);
              v71 = 0;
              LOBYTE(v74) = 14;
              Layout = DirectUI::Element::GetLayout(this, (struct DirectUI::Value **)&v71);
              v4 = (DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Layout *, OperationTileArea *, _DWORD, int, _BYTE *, _DWORD))(*(_DWORD *)Layout + 28))(
                                          Layout,
                                          this,
                                          0,
                                          2 * (*((_WORD *)a2 + 12) != 34) + 12,
                                          v64,
                                          0);
              LOBYTE(v74) = 15;
              v26 = (DirectUI::Value *)v71;
              if ( v71 )
              {
                v71 = 0;
                DirectUI::Value::Release(v26);
              }
            }
            if ( v4 )
            {
              v70 = 0;
              YOffset = 0;
              LOBYTE(v74) = 17;
              v27 = DirectUI::Element::GetLocation(v4, &v70);
              if ( *((_WORD *)a2 + 12) == 34 )
              {
                if ( DirectUI::Element::GetExtent(v4, &YOffset)->cy + v27->y - Extent->cy >= 0 )
                  v28 = v27->y + DirectUI::Element::GetExtent(v4, &YOffset)->cy - Extent->cy;
                else
                  v28 = 0;
                DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v28);
              }
              else
              {
                DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v27->y);
              }
              LOBYTE(v74) = 18;
              v29 = YOffset;
              if ( YOffset )
              {
                YOffset = 0;
                DirectUI::Value::Release(v29);
              }
              LOBYTE(v74) = 19;
              v30 = v70;
              if ( v70 )
              {
                v70 = 0;
                DirectUI::Value::Release(v30);
              }
            }
            LOBYTE(v74) = 20;
            v31 = (DirectUI::Value *)v69;
            if ( v69 )
            {
              v69 = 0;
              goto LABEL_78;
            }
            goto LABEL_79;
          }
          LOBYTE(v74) = 12;
          v21 = v73[0];
          if ( v73[0] )
          {
            v73[0] = 0;
            DirectUI::Value::Release(v21);
          }
          LOBYTE(v74) = 13;
          v22 = YOffset;
          if ( YOffset )
          {
            YOffset = 0;
            DirectUI::Value::Release(v22);
          }
          LOBYTE(v74) = 7;
          v18 = (unsigned int)v71;
          v17 = *(_DWORD *)v70;
        }
        v71 = (void *)++v18;
        if ( v18 >= (v17 & 0xFFFFFFFu) )
        {
          v14 = 0;
          goto LABEL_39;
        }
      }
    }
    v73[0] = 0;
    v32 = v13 == 34 ? -1 : 0x7FFFFFFF;
    LOBYTE(v74) = 21;
    v33 = (_DWORD *)DirectUI::Element::GetChildren(v73);
    v34 = v33;
    v61 = v33;
    if ( v33 )
    {
      v35 = *v33;
      v36 = 0;
      v69 = 0;
      if ( (v35 & 0xFFFFFFF) != 0 )
      {
        v37 = v33 + 1;
        v71 = v34 + 1;
        do
        {
          if ( (v35 & 0x10000000) != 0 )
            v38 = (_DWORD *)*v37;
          else
            v38 = v37;
          v39 = (DirectUI::Element *)v38[v36];
          v57 = v39;
          if ( v39 )
          {
            v70 = 0;
            AncestorElement = 0;
            LOBYTE(v74) = 23;
            v58 = DirectUI::Element::GetLocation(v39, &v70);
            if ( v58->y >= (int)YOffset )
            {
              v40 = DirectUI::Element::GetExtent(v39, &AncestorElement);
              y = v58->y;
              if ( y + v40->cy <= (int)YOffset + Extent->cy )
              {
                if ( (v42 = *((unsigned __int16 *)a2 + 12), (_WORD)v42 == 34) && y > v32 || v42 == 33 && y < v32 )
                {
                  v4 = v57;
                  v32 = v58->y;
                }
              }
            }
            LOBYTE(v74) = 24;
            v43 = AncestorElement;
            if ( AncestorElement )
            {
              AncestorElement = 0;
              DirectUI::Value::Release(v43);
            }
            LOBYTE(v74) = 25;
            v44 = v70;
            if ( v70 )
            {
              v70 = 0;
              DirectUI::Value::Release(v44);
            }
            v36 = (unsigned int)v69;
          }
          v69 = (struct tagSIZE *)++v36;
          v35 = *v61;
          v37 = v71;
        }
        while ( v36 < (*v61 & 0xFFFFFFFu) );
      }
    }
    LOBYTE(v74) = 26;
    v31 = v73[0];
    if ( v73[0] )
    {
      v73[0] = 0;
LABEL_78:
      DirectUI::Value::Release(v31);
    }
LABEL_79:
    LOBYTE(v74) = 2;
    if ( v4 )
    {
      if ( OperationTileArea::_NavigateToTile(
             (OperationTileArea *)0x22,
             v4,
             2 * (*((_WORD *)a2 + 12) == 34) + 12,
             KeyFocusedElement) )
      {
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v50, v53, v54);
      }
      *((_BYTE *)a2 + 4) = 1;
    }
    LOBYTE(v74) = 27;
    v45 = v67;
    if ( v67 )
    {
      v67 = 0;
      DirectUI::Value::Release(v45);
    }
    LOBYTE(v74) = 28;
    v46 = v66;
    if ( v66 )
    {
      v66 = 0;
      DirectUI::Value::Release(v46);
    }
    v74 = 29;
    v47 = v65;
    if ( v65 )
    {
      v65 = 0;
      DirectUI::Value::Release(v47);
    }
  }
}
