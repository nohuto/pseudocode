/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x698F3550
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AAEXPAH00@Z @ 0x698F3823 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AAEXPAH00@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

struct DirectUI::Element *__thiscall CCommandModuleInner::GetAdjacent(
        int **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  DirectUI::Element *v6; // edi
  int *v7; // edx
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  unsigned __int16 v11; // ax
  BOOL Visible; // ecx
  int v13; // eax
  int *v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  int v18; // edi
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // ecx
  int v22; // eax
  int v23; // esi
  unsigned int v24; // ecx
  int *v25; // ecx
  int i; // edx
  int v27; // eax
  unsigned __int16 v28; // ax
  int *v29; // eax
  int v30; // eax
  const struct tagSIZE *Extent; // eax
  DirectUI::Value *v32; // ecx
  bool Enabled; // al
  int v34; // eax
  int v36; // [esp+18h] [ebp-44h]
  struct DirectUI::Element *v37; // [esp+1Ch] [ebp-40h]
  int v38; // [esp+20h] [ebp-3Ch]
  BOOL v39; // [esp+24h] [ebp-38h]
  struct DirectUI::Element *v40; // [esp+28h] [ebp-34h]
  int v41; // [esp+2Ch] [ebp-30h]
  int v42; // [esp+30h] [ebp-2Ch]
  int v43; // [esp+34h] [ebp-28h]
  int v44; // [esp+38h] [ebp-24h] BYREF
  int Descendent; // [esp+3Ch] [ebp-20h] BYREF
  int v46; // [esp+40h] [ebp-1Ch] BYREF
  unsigned int v47; // [esp+44h] [ebp-18h]
  struct DirectUI::Value *v48; // [esp+48h] [ebp-14h] BYREF
  int v49; // [esp+58h] [ebp-4h]

  v6 = 0;
  v47 = a3;
  CCommandModuleInner::_GetDisplayedAndTotalCommands((CCommandModuleInner *)this, &v44, &Descendent, &v46);
  if ( !v44 )
    goto LABEL_68;
  if ( (v47 & 1) == 0 )
  {
    v44 = v44 < Descendent;
    v11 = StrToID(L"PreviewButton");
    Descendent = (int)DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
    Visible = DirectUI::Element::GetVisible((DirectUI::Element *)Descendent);
    v13 = v44 + 1;
    v39 = Visible;
    if ( Visible )
      v13 = v44 + 2;
    v14 = this[38];
    if ( v14 )
      v15 = *v14;
    else
      v15 = 0;
    v16 = v13 + v15;
    v41 = v16;
    if ( v47 == 8 )
    {
      v17 = v16 - 1;
      v43 = v16 - 1;
    }
    else
    {
      if ( v47 != 10 )
        return 0;
      v17 = 1;
      v43 = v16 - 1;
    }
    v42 = v17;
    if ( v17 )
    {
      if ( !a2 )
        return v6;
      v18 = v16 - 2;
      v38 = v16 - 2;
      v19 = StrToID(L"HelpButton");
      v40 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v19);
      v20 = StrToID(L"OverflowButton");
      v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v20);
      v22 = v46;
      v37 = v21;
      v36 = v46;
      if ( a2 == v40 )
      {
        v23 = v43;
        v46 = v43;
      }
      else if ( a2 == (struct DirectUI::Element *)Descendent )
      {
        v46 = v18;
        v23 = v18;
      }
      else
      {
        if ( a2 == v21 )
        {
          v46 = -1;
          v24 = v47;
          if ( v47 == 10 )
            v23 = v22 - 1;
          else
            v23 = v22;
LABEL_39:
          v6 = 0;
          while ( 1 )
          {
            v23 = (v23 + v42) % v41;
            if ( v23 == v43 )
            {
              v6 = v40;
            }
            else if ( v39 && v23 == v38 )
            {
              v6 = (DirectUI::Element *)Descendent;
            }
            else if ( a2 != v37 && v44 && (v23 == v36 && v24 == 10 || v23 == v36 - 1 && v24 == 8) )
            {
              v28 = StrToID(L"OverflowButton");
              v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v28);
            }
            else
            {
              v29 = this[38];
              if ( v29 )
                v30 = *v29;
              else
                v30 = 0;
              if ( v23 < v30 )
              {
                _mm_lfence();
                v6 = *(DirectUI::Element **)(*(_DWORD *)(this[38][1] + 4 * v23) + 20);
                if ( v6 )
                {
                  v48 = 0;
                  v49 = 0;
                  Extent = DirectUI::Element::GetExtent(v6, &v48);
                  if ( Extent->cx <= 0 || Extent->cy <= 0 )
                    v6 = 0;
                  v49 = 1;
                  v32 = v48;
                  if ( v48 )
                  {
                    v48 = 0;
                    DirectUI::Value::Release(v32);
                  }
                  v49 = -1;
                }
              }
            }
            if ( v23 == v46 )
              break;
            v24 = v47;
            if ( v6 )
            {
              Enabled = DirectUI::Element::GetEnabled(v6);
              v24 = v47;
              if ( Enabled )
                break;
            }
          }
          goto LABEL_69;
        }
        v25 = this[38];
        for ( i = 0; ; ++i )
        {
          v27 = v25 ? *v25 : 0;
          if ( i >= v27 || *(struct DirectUI::Element **)(*(_DWORD *)(v25[1] + 4 * i) + 20) == a2 )
            break;
        }
        v46 = i;
        v23 = i;
      }
      v24 = v47;
      goto LABEL_39;
    }
    return 0;
  }
  if ( !a2 )
  {
    v7 = this[38];
    v8 = 0;
    do
    {
      if ( v7 )
        v9 = *v7;
      else
        v9 = 0;
      if ( v8 >= v9 )
        break;
      v10 = *(_DWORD *)(v7[1] + 4 * v8++);
      v6 = *(DirectUI::Element **)(v10 + 20);
    }
    while ( !v6 );
    goto LABEL_69;
  }
LABEL_68:
  v6 = 0;
LABEL_69:
  if ( v6 )
  {
    v34 = (*(int (__thiscall **)(DirectUI::Element *, _DWORD, unsigned int, const struct DirectUI::NavReference *, unsigned int))(*(_DWORD *)v6 + 76))(
            v6,
            0,
            v47,
            a4,
            a5);
    if ( v34 )
      return (struct DirectUI::Element *)v34;
  }
  return v6;
}
