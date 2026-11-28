/*
 * XREFs of ?_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z @ 0x69A52015
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAPAUISortColumnArray@@@Z @ 0x69A4A057 (-_CreateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAPAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultSortDirection@@YGHABU_tagpropertykey@@@Z @ 0x69A3EAEB (-GetDefaultSortDirection@@YGHABU_tagpropertykey@@@Z.c)
 *     ?_AppendSortBuddies@CDefView@@AAEXABU_tagpropertykey@@PAUSORTCOLUMN@@IPAI@Z @ 0x69A4928D (-_AppendSortBuddies@CDefView@@AAEXABU_tagpropertykey@@PAUSORTCOLUMN@@IPAI@Z.c)
 */

int __thiscall CDefView::_UpdateSortColumnArray(
        CDefView *this,
        struct _tagpropertykey *propkey,
        int a3,
        struct SORTCOLUMN *a4,
        unsigned int a5,
        CDefView **a6)
{
  CDefView *v6; // esi
  unsigned int v7; // ecx
  SORTDIRECTION *p_direction; // edx
  CDefView *v9; // edi
  int (__thiscall *v10)(_DWORD, _DWORD, unsigned int *, int *); // ecx
  unsigned int v11; // ecx
  SORTDIRECTION DefaultSortDirection; // eax
  CDefView *v14; // [esp+14h] [ebp-20h] BYREF
  unsigned int v15[5]; // [esp+18h] [ebp-1Ch] BYREF
  int v16; // [esp+2Ch] [ebp-8h] BYREF

  v6 = *a6;
  v14 = this;
  if ( v6 && operator==(propkey, a4) )
  {
    if ( a3 )
    {
      v7 = 0;
      p_direction = &a4->direction;
      do
      {
        if ( v7 >= 4 )
          break;
        ++v7;
        *p_direction = 2 * (*p_direction != 1) - 1;
        p_direction += 6;
      }
      while ( v7 < (unsigned int)v6 );
    }
  }
  else
  {
    qmemcpy(a4, propkey, 0x14u);
    v9 = v14;
    v10 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int *))(**((_DWORD **)v14 + 211) + 12);
    if ( v10(v10, *((_DWORD *)v14 + 211), v15, &v16) >= 0 && operator==(v15, propkey) )
      DefaultSortDirection = 2 * (v16 != 0) - 1;
    else
      DefaultSortDirection = GetDefaultSortDirection(propkey);
    a4->direction = DefaultSortDirection;
    v14 = (CDefView *)1;
    CDefView::_AppendSortBuddies(v9, propkey, a4, v11, (unsigned int *)&v14);
    v6 = v14;
  }
  *a6 = v6;
  return 0;
}
