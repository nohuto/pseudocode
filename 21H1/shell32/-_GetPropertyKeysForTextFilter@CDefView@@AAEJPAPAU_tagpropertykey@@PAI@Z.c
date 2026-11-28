/*
 * XREFs of ?_GetPropertyKeysForTextFilter@CDefView@@AAEJPAPAU_tagpropertykey@@PAI@Z @ 0x69A4CF58
 * Callers:
 *     ?_UpdateTextFilter@CDefView@@AAEXXZ @ 0x6994890A (-_UpdateTextFilter@CDefView@@AAEXXZ.c)
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetColumnCount@CDefView@@UAGJW4CM_ENUM_FLAGS@@PAI@Z @ 0x69A3E930 (-GetColumnCount@CDefView@@UAGJW4CM_ENUM_FLAGS@@PAI@Z.c)
 *     ?GetColumns@CDefView@@UAGJW4CM_ENUM_FLAGS@@PAU_tagpropertykey@@I@Z @ 0x69A3EA10 (-GetColumns@CDefView@@UAGJW4CM_ENUM_FLAGS@@PAU_tagpropertykey@@I@Z.c)
 *     ?_GetFullTextKey@CDefView@@AAEXPAU_tagpropertykey@@@Z @ 0x69A4C7A2 (-_GetFullTextKey@CDefView@@AAEXPAU_tagpropertykey@@@Z.c)
 */

int __thiscall CDefView::_GetPropertyKeysForTextFilter(CDefView **this, struct _tagpropertykey **a2, unsigned int *a3)
{
  CDefView *v4; // edi
  int ColumnCount; // ebx
  bool v6; // zf
  unsigned int v7; // eax
  int v8; // eax
  struct _tagpropertykey *v9; // esi
  unsigned int v11; // [esp+0h] [ebp-40h]
  void **v12; // [esp+4h] [ebp-3Ch]
  unsigned int v13; // [esp+14h] [ebp-2Ch]
  void *v14; // [esp+18h] [ebp-28h] BYREF
  struct _tagpropertykey *v15; // [esp+1Ch] [ebp-24h]
  HLOCAL hMem; // [esp+20h] [ebp-20h] BYREF
  unsigned int v17; // [esp+24h] [ebp-1Ch] BYREF
  struct _tagpropertykey v18; // [esp+28h] [ebp-18h] BYREF

  v4 = (CDefView *)(this + 2);
  *a3 = 0;
  *a2 = 0;
  ColumnCount = CDefView::GetColumnCount((CDefView *)(this + 2), CM_ENUM_VISIBLE, &v17);
  if ( ColumnCount >= 0 )
  {
    v13 = v17;
    CDefView::_GetFullTextKey(this, &v18);
    v6 = operator==(&v18, &PKEY_Null) == 0;
    v7 = v17;
    if ( v6 )
      v7 = ++v17;
    if ( v7 )
    {
      v15 = 0;
      hMem = 0;
      ColumnCount = ULongLongToULong(20LL * v7, (unsigned int *)&v14);
      if ( ColumnCount >= 0 )
      {
        v8 = CTLocalAllocPolicy::Alloc(64, v14, &hMem, v11, v12);
        v9 = (struct _tagpropertykey *)hMem;
        ColumnCount = v8;
        v15 = (struct _tagpropertykey *)hMem;
        if ( v8 >= 0 )
        {
          ColumnCount = CDefView::GetColumns(v4, CM_ENUM_VISIBLE, (struct _tagpropertykey *)hMem, v13);
          if ( ColumnCount >= 0 )
          {
            if ( !operator==(&v18, &PKEY_Null) )
            {
              qmemcpy(&v9[v17 - 1], &v18, sizeof(struct _tagpropertykey));
              v9 = v15;
            }
            *a3 = v17;
            *a2 = v9;
            v9 = 0;
          }
          LocalFree(v9);
        }
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return ColumnCount;
}
