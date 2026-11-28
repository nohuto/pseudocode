/*
 * XREFs of ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CE3140 (-OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE6230 (-v_ExecItem@CMenuSFToolbar@@MAEJH@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?_Refresh@CSFToolbar@@IAEXXZ @ 0x69CDACBE (-_Refresh@CSFToolbar@@IAEXXZ.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IAEXPBU_ITEMID_CHILD@@H@Z @ 0x69CE2167 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IAEXPBU_ITEMID_CHILD@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0 (-Expand@CMenuSFToolbar@@UAEXH@Z.c)
 *     ?IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69CE2F95 (-IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4A6C (-_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88 (-_RemoveChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE5C4B (-_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MAEXXZ @ 0x69CE5FB0 (-_ToolbarChanged@CMenuSFToolbar@@MAEXXZ.c)
 */

int __userpurge CMenuSFToolbar::v_InvalidateItem@<eax>(
        CMenuSFToolbar *this@<ecx>,
        LPARAM a2@<esi:edi>,
        struct tagSMDATA *a3,
        unsigned int a4)
{
  int v4; // ecx
  struct IBDATA *v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // edx
  struct IUnknown *v8; // ecx
  int v9; // eax
  unsigned int v10; // edi
  WPARAM v12; // [esp-8h] [ebp-30h]
  int v13; // [esp-4h] [ebp-2Ch]
  LPARAM v14; // [esp+0h] [ebp-28h]
  LPARAM v15; // [esp+0h] [ebp-28h]
  LPCITEMIDLIST pidl2; // [esp+10h] [ebp-18h] BYREF
  unsigned int v17; // [esp+14h] [ebp-14h]
  unsigned int v18; // [esp+18h] [ebp-10h]
  int wParam; // [esp+1Ch] [ebp-Ch]
  IBDATA *wParam_4; // [esp+20h] [ebp-8h] BYREF
  unsigned int v21; // [esp+24h] [ebp-4h]

  HIDWORD(a2) = this;
  v4 = 1;
  if ( a3 )
  {
    if ( (a3->dwMask & 1) == 0 )
      return v4;
    if ( CSFToolbar::_GetButtonFromPidl(
           (CSFToolbar *)(HIDWORD(a2) - 256),
           a2,
           (const struct _ITEMID_CHILD *)a3->pidlItem,
           0,
           (int *)&wParam_4,
           (const struct _ITEMID_CHILD **)&pidl2) < 0 )
      return 0;
    LODWORD(a2) = wParam_4;
    if ( CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)(HIDWORD(a2) - 256), (int)wParam_4) )
      LODWORD(a2) = a2 + 1;
    wParam = GetButtonCmd(*(HWND *)(HIDWORD(a2) - 92), a2);
    v5 = CSFToolbar::_IDToPibData((CSFToolbar *)(HIDWORD(a2) - 256), wParam, 0);
    wParam_4 = v5;
    if ( !v5 )
      return 0;
    v6 = *((_DWORD *)v5 + 2);
    v7 = v6;
    v18 = a4;
    v21 = v6;
    v17 = v6;
    if ( (a4 & 0x40) == 0 || (v6 & 0x400) != 0 && (a4 & 0x80u) == 0 )
    {
      if ( (a4 & 0x20) == 0 || (v6 & 0x400) == 0 && (a4 & 0x80) == 0 )
      {
        v8 = (struct IUnknown *)a4;
LABEL_22:
        if ( (((unsigned __int16)v6 ^ (unsigned __int16)v7) & 0x400) != 0 )
        {
          if ( (v7 & 0x400) == 0 )
          {
            v9 = SendMessageW((HWND)*(_DWORD *)(HIDWORD(a2) + 8), 0x418u, 0LL, v14);
            if ( v9 == ++*(_DWORD *)(HIDWORD(a2) + 40) )
              *(_DWORD *)(HIDWORD(a2) + 84) &= ~1u;
            v13 = 32;
            goto LABEL_29;
          }
          --*(_DWORD *)(HIDWORD(a2) + 40);
          *(_DWORD *)(HIDWORD(a2) + 84) |= 1u;
          if ( !*(_DWORD *)(HIDWORD(a2) + 40) )
          {
            CMenuSFToolbar::Expand((CMenuSFToolbar *)HIDWORD(a2), 1);
            v13 = 64;
LABEL_29:
            v10 = a4 & 0x80;
            v8 = (struct IUnknown *)(v13 | v18);
LABEL_31:
            IUnknown_RefreshParent(
              *(const ITEMIDLIST **)(HIDWORD(a2) - 108),
              *(IUnknown **)(*(_DWORD *)(HIDWORD(a2) + 20) + 4),
              v8,
              (const struct _ITEMIDLIST_ABSOLUTE *)v14,
              HIDWORD(v14));
            v7 = v17;
LABEL_32:
            if ( v21 != v7 || v10 )
            {
              if ( (a4 & 0x10) != 0 || (*(_BYTE *)(HIDWORD(a2) - 8) & 2) == 0 )
              {
                *(_DWORD *)(HIDWORD(a2) + 84) |= 0x8000u;
              }
              else
              {
                v12 = (unsigned int)wParam;
                *((_DWORD *)wParam_4 + 2) = v7;
                LODWORD(a2) = SendMessageW((HWND)*(_DWORD *)(HIDWORD(a2) - 92), 0x412u, v12, v14) | 4;
                if ( (v17 & 0x400) == 0 || (*(_DWORD *)(*(_DWORD *)(HIDWORD(a2) + 20) + 188) & 0x200000) != 0 )
                {
                  if ( (*(_BYTE *)(HIDWORD(a2) + 84) & 1) == 0 )
                    CMenuSFToolbar::_RemoveChevron((CMenuSFToolbar *)(HIDWORD(a2) - 256));
                }
                else
                {
                  *(_DWORD *)(HIDWORD(a2) + 84) |= 1u;
                  LODWORD(a2) = a2 & 0xFFFFFFF3 | 8;
                  CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)(HIDWORD(a2) - 256));
                }
                CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)(HIDWORD(a2) - 256));
                CMenuSFToolbar::_AddNSSeparator((HWND *)(HIDWORD(a2) - 256));
                SendMessageW(*(HWND *)(HIDWORD(a2) - 92), 0x411u, __PAIR64__(a2, wParam), v15);
                CMenuSFToolbar::_ToolbarChanged((CMenuSFToolbar *)(HIDWORD(a2) - 256));
              }
            }
            IBDATA::Release(wParam_4);
            return 0;
          }
        }
        v10 = a4 & 0x80;
        if ( (a4 & 0x80) == 0 )
          goto LABEL_32;
        goto LABEL_31;
      }
      if ( (a4 & 0x100) == 0 )
      {
        CMenuSFToolbar::CallCB((CMenuSFToolbar *)(HIDWORD(a2) - 256), (const struct _ITEMID_CHILD *)pidl2, 0x12u, a4, 0);
        CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)(HIDWORD(a2) - 256), pidl2, 1);
      }
      v7 = v6 & 0xFFFFFBFF;
      v8 = (struct IUnknown *)(a4 | 0x20);
    }
    else
    {
      if ( (a4 & 0x100) == 0 )
      {
        CMenuSFToolbar::CallCB((CMenuSFToolbar *)(HIDWORD(a2) - 256), (const struct _ITEMID_CHILD *)pidl2, 0x11u, 0, 0);
        CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)(HIDWORD(a2) - 256), pidl2, 0);
      }
      v7 = v6 | 0x400;
      v8 = (struct IUnknown *)(a4 | 0x40);
    }
    v17 = v7;
    v18 = (unsigned int)v8;
    goto LABEL_22;
  }
  if ( (a4 & 1) != 0 )
  {
    CSFToolbar::_Refresh((CSFToolbar *)(HIDWORD(a2) - 256));
    return 0;
  }
  return v4;
}
