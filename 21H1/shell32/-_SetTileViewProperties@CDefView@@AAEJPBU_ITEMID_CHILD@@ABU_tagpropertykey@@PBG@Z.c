/*
 * XREFs of ?_SetTileViewProperties@CDefView@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PBG@Z @ 0x69A5189F
 * Callers:
 *     ?SetExtendedTileViewProperties@CDefView@@UAGJPBU_ITEMID_CHILD@@PBG@Z @ 0x69A455A0 (-SetExtendedTileViewProperties@CDefView@@UAGJPBU_ITEMID_CHILD@@PBG@Z.c)
 *     ?SetTileViewProperties@CDefView@@UAGJPBU_ITEMID_CHILD@@PBG@Z @ 0x69A459A0 (-SetTileViewProperties@CDefView@@UAGJPBU_ITEMID_CHILD@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SetColumnInfo@CDefView@@UAGJABU_tagpropertykey@@PBUCM_COLUMNINFO@@@Z @ 0x69A45270 (-SetColumnInfo@CDefView@@UAGJABU_tagpropertykey@@PBUCM_COLUMNINFO@@@Z.c)
 *     ?SetViewProperty@CDefView@@UAGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69A45AF0 (-SetViewProperty@CDefView@@UAGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 */

int __thiscall CDefView::_SetTileViewProperties(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 *a4)
{
  WCHAR *wszName; // ecx
  int v6; // edx
  WCHAR v7; // ax
  int inited; // esi
  int v10; // [esp-Ch] [ebp-F8h]
  size_t v11; // [esp+0h] [ebp-ECh]
  _BYTE v12[4]; // [esp+18h] [ebp-D4h] BYREF
  PROPVARIANT pvar; // [esp+1Ch] [ebp-D0h] BYREF
  CM_COLUMNINFO v14; // [esp+2Ch] [ebp-C0h] BYREF

  v10 = *((_DWORD *)this + 211);
  if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, const struct _tagpropertykey *, _BYTE *))(*(_DWORD *)v10 + 108))(
         *(_DWORD *)(*(_DWORD *)v10 + 108),
         v10,
         0,
         a3,
         v12) >= 0 )
    goto LABEL_9;
  LODWORD(v11) = 176;
  memset(&v14.dwState, 0, v11);
  v14.cbSize = 184;
  wszName = v14.wszName;
  v14.dwMask = 8;
  v6 = 80;
  do
  {
    if ( v6 == -2147483566 )
      break;
    v7 = *(WCHAR *)((char *)wszName + (char *)L"TileView Columns" - (char *)v14.wszName);
    if ( !v7 )
      break;
    *wszName++ = v7;
    --v6;
  }
  while ( v6 );
  if ( !v6 )
    --wszName;
  *wszName = 0;
  inited = CDefView::SetColumnInfo((CDefView *)((char *)this + 8), a3, &v14);
  if ( inited >= 0 )
  {
LABEL_9:
    inited = InitPropVariantFromStringEx(a4, 8u, &pvar);
    if ( inited >= 0 )
    {
      inited = CDefView::SetViewProperty((CDefView *)((char *)this + 4), a2, a3, &pvar);
      PropVariantClear(&pvar);
    }
  }
  return inited;
}
