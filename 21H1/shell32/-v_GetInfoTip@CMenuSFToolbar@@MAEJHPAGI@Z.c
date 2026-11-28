/*
 * XREFs of ?v_GetInfoTip@CMenuSFToolbar@@MAEJHPAGI@Z @ 0x69CE65B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?GetInfoTipEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CB7E94 (-GetInfoTipEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

HRESULT __thiscall CMenuSFToolbar::v_GetInfoTip(
        CMenuSFToolbar *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct _ITEMID_CHILD *a4)
{
  bool v4; // zf
  HRESULT v5; // edi
  struct IShellFolder *v7; // esi
  struct IBDATA *v8; // eax
  IBDATA *v9; // ebx
  const struct _ITEMID_CHILD **v10; // eax
  const struct _ITEMID_CHILD *v11; // eax
  struct IShellFolder *v12; // ecx
  _DWORD *v13; // eax
  const ITEMIDLIST *v14; // edx
  struct IShellFolder **v15; // eax
  unsigned int v16; // [esp+0h] [ebp-18h]
  unsigned __int16 *v17; // [esp+0h] [ebp-18h]
  unsigned int *v18; // [esp+4h] [ebp-14h]
  int v19; // [esp+4h] [ebp-14h]
  struct IBindCtx v20; // [esp+10h] [ebp-8h] BYREF
  CMenuSFToolbar *v21; // [esp+14h] [ebp-4h]

  v4 = (*((_BYTE *)this + 84) & 8) == 0;
  v5 = -2147467259;
  v21 = this;
  if ( !v4 )
    return -2147467259;
  v7 = 0;
  v20.__vftable = (IBindCtx_vtbl *)((char *)this - 256);
  v8 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 256), a2, 0);
  v9 = v8;
  if ( v8 )
  {
    v10 = (const struct _ITEMID_CHILD **)*((_DWORD *)v8 + 4);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    v5 = CMenuSFToolbar::CallCB((CMenuSFToolbar *)v20.__vftable, v11, 0xCu, (unsigned int)a3, (int)a4);
    if ( v5 == 1 )
    {
      v13 = (_DWORD *)*((_DWORD *)v9 + 4);
      v5 = -2147467259;
      v14 = v13 ? (const ITEMIDLIST *)*v13 : 0;
      v20.__vftable = 0;
      _GetAttributesFromFolderAndIDList(
        v14,
        *((IShellFolder **)v21 - 26),
        v12,
        (IShellFolder *)0x20000000,
        &v20,
        v16,
        v18);
      if ( !v20.__vftable )
      {
        v15 = (struct IShellFolder **)*((_DWORD *)v9 + 4);
        if ( v15 )
          v7 = *v15;
        v5 = GetInfoTipEx(*((_DWORD *)v21 - 26), (int)v7, v7, (char *)a3, a4, v17, v19) == 0 ? 0x80004005 : 0;
      }
    }
    IBDATA::Release(v9);
  }
  return v5;
}
