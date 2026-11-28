/*
 * XREFs of ?SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B65168
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B624C0 (-AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetWrapper@@YGXPAUIShellFolder@@PAUIShellFolder2@@@Z @ 0x69B653E9 (-SetWrapper@@YGXPAUIShellFolder@@PAUIShellFolder2@@@Z.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IAEXXZ @ 0x69B6795B (-_ReleaseNamespace@CMergedFldrNamespace@@IAEXXZ.c)
 */

int __thiscall CMergedFldrNamespace::SetNamespace(
        LPITEMIDLIST *ppv,
        struct IShellFolder2 *a2,
        struct _GUID *a3,
        ITEMIDLIST *punk,
        LPCITEMIDLIST pidl,
        ITEMIDLIST *a6,
        ITEMIDLIST *a7)
{
  const ITEMIDLIST *v7; // esi
  _DWORD **v9; // ecx
  GUID *v10; // esi
  unsigned __int16 *p_Data2; // esi
  struct IShellFolder *v13; // [esp+0h] [ebp-434h]
  struct IShellFolder2 *v14; // [esp+4h] [ebp-430h]
  unsigned int v15[263]; // [esp+10h] [ebp-424h] BYREF
  LPCITEMIDLIST v16; // [esp+42Ch] [ebp-8h] BYREF

  v7 = pidl;
  v16 = pidl;
  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( punk )
  {
    *ppv = punk;
    (*(void (__thiscall **)(_DWORD, ITEMIDLIST *))(*(_DWORD *)&punk->mkid.cb + 4))(
      *(_DWORD *)(*(_DWORD *)&punk->mkid.cb + 4),
      punk);
    v7 = v16;
  }
  else
  {
    if ( !pidl )
      goto LABEL_7;
    SHBindToObject(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
  }
  if ( v7 )
  {
    ppv[5] = ILClone(v7);
    goto LABEL_13;
  }
LABEL_7:
  v9 = (_DWORD **)*ppv;
  ppv[5] = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, LPCITEMIDLIST *))**v9)(
         **v9,
         v9,
         &_GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         &v16) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, unsigned int *))(*(_DWORD *)&v16->mkid.cb + 28))(
           *(_DWORD *)(*(_DWORD *)&v16->mkid.cb + 28),
           v16,
           v15) >= 0 )
      ppv[5] = (LPITEMIDLIST)v15[0];
    (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&v16->mkid.cb + 8))(
      *(_DWORD *)(*(_DWORD *)&v16->mkid.cb + 8),
      v16);
  }
  if ( !ppv[5] )
    SHGetIDListFromObject((IUnknown *)punk, ppv + 5);
LABEL_13:
  if ( !*ppv || !ppv[5] )
    return -2147467259;
  SetWrapper(v13, v14);
  v10 = a3;
  if ( !a3 )
    v10 = &GUID_NULL;
  ppv[1] = (LPITEMIDLIST)v10->Data1;
  p_Data2 = &v10->Data2;
  ppv[2] = *(LPITEMIDLIST *)p_Data2;
  p_Data2 += 2;
  ppv[3] = *(LPITEMIDLIST *)p_Data2;
  ppv[4] = (LPITEMIDLIST)*((_DWORD *)p_Data2 + 1);
  ppv[270] = (LPITEMIDLIST)-1;
  ppv[272] = (LPITEMIDLIST)-1;
  ppv[273] = (LPITEMIDLIST)-1;
  ppv[6] = a6;
  ppv[269] = 0;
  ppv[271] = 0;
  *((_WORD *)ppv + 18) = 0;
  ppv[7] = a7;
  return 0;
}
