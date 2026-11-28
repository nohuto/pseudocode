/*
 * XREFs of ?GetAdjacent@OverflowLayout@DirectUI@@UAEPAVElement@2@PAV32@0HPBUNavReference@2@K@Z @ 0x69CBD690
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

struct DirectUI::Element *__thiscall DirectUI::OverflowLayout::GetAdjacent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        const struct DirectUI::NavReference *a5,
        unsigned int a6)
{
  struct DirectUI::Element *v6; // edi
  int v7; // esi
  int LayoutIndexFromChild; // edx
  bool v9; // al
  bool v10; // zf
  int v11; // eax
  int v12; // eax
  int v13; // eax
  bool v14; // zf
  unsigned int v15; // eax
  struct DirectUI::Element **v16; // esi
  int ChildFromLayoutIndex; // eax
  struct DirectUI::Element *v18; // esi
  int v19; // eax
  struct DirectUI::Element **v20; // edx
  struct DirectUI::Element *v21; // edi
  struct DirectUI::Element *v22; // eax
  int v23; // eax
  int v24; // edi
  DirectUI::Element *v25; // esi
  char v27; // [esp+1Bh] [ebp-41h]
  int LayoutPos; // [esp+1Ch] [ebp-40h]
  int v30; // [esp+24h] [ebp-38h]
  int v31; // [esp+24h] [ebp-38h]
  int v32; // [esp+28h] [ebp-34h]
  int v33; // [esp+28h] [ebp-34h]
  struct DirectUI::Element *v34; // [esp+2Ch] [ebp-30h]
  unsigned int LayoutChildCount; // [esp+30h] [ebp-2Ch]
  DirectUI::Element *v36; // [esp+30h] [ebp-2Ch]
  int Children; // [esp+34h] [ebp-28h]
  int v38; // [esp+38h] [ebp-24h]
  DirectUI::Element *v39; // [esp+3Ch] [ebp-20h]
  int v40; // [esp+3Ch] [ebp-20h]
  DirectUI::Value *v41; // [esp+40h] [ebp-1Ch] BYREF
  _BYTE v42[4]; // [esp+44h] [ebp-18h] BYREF
  struct DirectUI::Element *v43; // [esp+48h] [ebp-14h]

  if ( (a4 & 1) == 0 )
  {
    v6 = 0;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
    v32 = -1;
    v7 = 0;
    Children = DirectUI::Element::GetChildren(&v41);
    LayoutPos = 0;
    if ( a3 == a2 )
    {
LABEL_77:
      DirectUI::Value::Release(v41);
      return (struct DirectUI::Element *)v7;
    }
    if ( !a3 )
    {
      if ( a4 == 8 )
      {
        LayoutPos = 2;
        v7 = 2;
      }
      else if ( a4 == 10 )
      {
        LayoutPos = 0;
      }
      else
      {
        if ( a4 == 12 )
        {
          LayoutPos = 3;
        }
        else
        {
          if ( a4 != 14 )
            goto LABEL_10;
          LayoutPos = 1;
        }
        v7 = LayoutPos;
      }
      goto LABEL_10;
    }
    LayoutPos = DirectUI::Element::GetLayoutPos(a3);
    if ( LayoutPos != 4 )
    {
      v7 = LayoutPos;
      LayoutIndexFromChild = DirectUI::Layout::GetLayoutIndexFromChild((DirectUI::Layout *)this, a2, a3);
      v32 = LayoutIndexFromChild;
      v9 = 0;
      if ( LayoutPos )
      {
        switch ( LayoutPos )
        {
          case 1:
            v10 = a4 == 14;
            break;
          case 2:
            v10 = a4 == 8;
            break;
          case 3:
            v10 = a4 == 12;
            break;
          default:
            goto LABEL_43;
        }
        v9 = v10;
      }
      else if ( a4 == 10 )
      {
        goto LABEL_10;
      }
      if ( !v9 )
        goto LABEL_43;
LABEL_10:
      DirectUI::NavScoring::Init((DirectUI::NavScoring *)v42, a2, a4, a5);
      v27 = 0;
      v34 = 0;
      if ( v7 )
      {
        if ( v7 == 1 )
          v30 = 3;
        else
          v30 = v7 != 2 && v7 == 3;
      }
      else
      {
        v30 = 2;
      }
      v15 = v32 + 1;
      v38 = v32 + 1;
      if ( v32 + 1 < LayoutChildCount )
      {
        v16 = this;
        do
        {
          ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(v16, a2, v15, Children);
          v39 = (DirectUI::Element *)ChildFromLayoutIndex;
          if ( (struct DirectUI::Element *)ChildFromLayoutIndex != v16[5] )
          {
            v6 = (struct DirectUI::Element *)(*(int (__thiscall **)(int, _DWORD, unsigned int, const struct DirectUI::NavReference *, unsigned int))(*(_DWORD *)ChildFromLayoutIndex + 76))(
                                               ChildFromLayoutIndex,
                                               0,
                                               a4,
                                               a5,
                                               a6);
            if ( v6 )
            {
              v18 = v39;
              v19 = DirectUI::Element::GetLayoutPos(v39);
              v40 = v19;
              if ( !v27 && v19 == LayoutPos )
                goto LABEL_76;
              if ( v19 == v30 )
              {
                v34 = v6;
              }
              else
              {
                if ( DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v42, v18, v6) )
                  goto LABEL_68;
                v19 = v40;
                v27 = 1;
              }
              if ( v19 == LayoutPos )
              {
LABEL_68:
                v6 = v43;
                goto LABEL_76;
              }
            }
            v16 = this;
          }
          v15 = v38 + 1;
          v38 = v15;
        }
        while ( v15 < LayoutChildCount );
      }
      v20 = this;
      v21 = this[5];
      if ( v21 )
      {
        v22 = (struct DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Element *, _DWORD, unsigned int, const struct DirectUI::NavReference *, unsigned int))(*(_DWORD *)v21 + 76))(
                                            v21,
                                            0,
                                            a4,
                                            a5,
                                            a6);
        if ( v22 )
          DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v42, this[5], v22);
        v20 = this;
      }
      v6 = v43;
      if ( !v43 )
      {
        v23 = (int)v34;
        if ( !v34 )
        {
          v24 = v32;
          while ( v24 > 0 && !v23 )
          {
            v25 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v20, a2, --v24, Children);
            if ( DirectUI::Element::GetLayoutPos(v25) == v30 )
            {
              v23 = (*(int (__thiscall **)(DirectUI::Element *, _DWORD, unsigned int, const struct DirectUI::NavReference *, unsigned int))(*(_DWORD *)v25 + 76))(
                      v25,
                      0,
                      a4,
                      a5,
                      a6);
              v34 = (struct DirectUI::Element *)v23;
            }
            else
            {
              v23 = (int)v34;
            }
            v20 = this;
          }
        }
        v6 = (struct DirectUI::Element *)v23;
      }
LABEL_76:
      v7 = (int)v6;
      goto LABEL_77;
    }
    for ( LayoutIndexFromChild = LayoutChildCount; ; LayoutIndexFromChild = v33 )
    {
LABEL_43:
      if ( LayoutIndexFromChild <= 0 || v6 )
        goto LABEL_76;
      v33 = LayoutIndexFromChild - 1;
      v36 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, LayoutIndexFromChild - 1, Children);
      v31 = (*(int (__thiscall **)(DirectUI::Element *, _DWORD, unsigned int, const struct DirectUI::NavReference *, unsigned int))(*(_DWORD *)v36 + 76))(
              v36,
              0,
              a4,
              a5,
              a6);
      if ( v31 )
      {
        v11 = DirectUI::Element::GetLayoutPos(v36);
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 != 1 )
                continue;
              v14 = a4 == 14;
            }
            else
            {
              v14 = a4 == 10;
            }
          }
          else
          {
            v14 = a4 == 12;
          }
        }
        else
        {
          v14 = a4 == 8;
        }
        if ( v14 )
          v6 = (struct DirectUI::Element *)v31;
      }
    }
  }
  return DirectUI::Layout::GetAdjacent((DirectUI::Layout *)this, a2, a3, a4, a5, a6);
}
