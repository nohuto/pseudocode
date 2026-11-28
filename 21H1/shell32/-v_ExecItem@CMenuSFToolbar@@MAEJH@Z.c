/*
 * XREFs of ?v_ExecItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE6230
 * Callers:
 *     <none>
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_IsSpecialCmd@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4AA4 (-_IsSpecialCmd@CMenuSFToolbar@@IAEHH@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 */

int __thiscall CMenuSFToolbar::v_ExecItem(CMenuSFToolbar *this, unsigned int a2)
{
  struct IBDATA *v3; // ebx
  int v4; // esi
  unsigned __int16 **v5; // ecx
  unsigned __int16 *v6; // ecx
  char *v7; // esi
  int v9; // [esp+8h] [ebp-38h]
  struct tagSMDATA v10; // [esp+10h] [ebp-30h] BYREF

  v3 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 256), a2, 0);
  v4 = -2147467259;
  if ( v3 )
  {
    if ( (*((_BYTE *)this + 84) & 8) == 0 && !CMenuSFToolbar::_IsSpecialCmd((CMenuSFToolbar *)((char *)this - 256), a2) )
    {
      v5 = (unsigned __int16 **)*((_DWORD *)v3 + 4);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      if ( v6 )
        v7 = ILCloneCB(*v6, v6, -2147467259);
      else
        v7 = 0;
      if ( v7 )
      {
        v10.pidlFolder = (LPITEMIDLIST)*((_DWORD *)this - 27);
        v10.dwMask = 1;
        v10.pidlItem = (LPITEMIDLIST)v7;
        CMenuSFToolbar::v_InvalidateItem(this, &v10, 0xA0u);
        if ( CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 256), (const struct _ITEMID_CHILD *)v7, 9u, 0, 0) == 1 )
          v9 = SHInvokeCommandWithFlagsAndSite(
                 *(_DWORD *)(*((_DWORD *)this + 5) + 144),
                 this != (CMenuSFToolbar *)256 ? (char *)this + 4 : 0,
                 *((_DWORD *)this - 26),
                 v7,
                 0x100000,
                 0,
                 0);
        CoTaskMemFree(v7);
        v4 = v9;
      }
      else
      {
        v4 = -2147467259;
      }
    }
    IBDATA::Release(v3);
  }
  return v4;
}
