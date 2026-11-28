/*
 * XREFs of ?_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z @ 0x69CD84F0
 * Callers:
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddOrderItemTB@CMenuSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z @ 0x69CE3CD0 (-_AddOrderItemTB@CMenuSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_GetCommandID@CSFToolbar@@IAEHXZ @ 0x69CD97F9 (-_GetCommandID@CSFToolbar@@IAEHXZ.c)
 */

struct IBDATA *__thiscall CSFToolbar::_AddOrderItemTB(
        CControlPanelCategoryFolder **this,
        struct ORDERITEM **a2,
        unsigned int wParam,
        struct _TBBUTTON *wParam_4)
{
  struct _TBBUTTON *v4; // ebx
  struct ORDERITEM *v6; // edx
  int v7; // esi
  unsigned int v8; // ecx
  LPARAM v10; // [esp+14h] [ebp-460h]
  const struct _ITEMID_CHILD *pidl; // [esp+28h] [ebp-44Ch]
  BOOL v12; // [esp+2Ch] [ebp-448h]
  int CommandID; // [esp+34h] [ebp-440h]
  int v15; // [esp+38h] [ebp-43Ch] BYREF
  int v16; // [esp+3Ch] [ebp-438h] BYREF
  BYTE v17[4]; // [esp+40h] [ebp-434h] BYREF
  unsigned int v18; // [esp+44h] [ebp-430h] BYREF
  _DWORD v19[5]; // [esp+48h] [ebp-42Ch] BYREF
  unsigned int v20[130]; // [esp+5Ch] [ebp-418h] BYREF
  WCHAR pszStr1[262]; // [esp+264h] [ebp-210h] BYREF

  v4 = wParam_4;
  if ( (unsigned int)a2 >> 16 )
  {
    v6 = *a2;
    pidl = *a2;
  }
  else
  {
    v6 = (struct ORDERITEM *)a2;
    pidl = (const struct _ITEMID_CHILD *)a2;
  }
  (*((void (__thiscall **)(CControlPanelCategoryFolder **, struct ORDERITEM *, unsigned int *, int))*this + 37))(
    this,
    v6,
    v20,
    260);
  v12 = 0;
  CommandID = CSFToolbar::_GetCommandID((CSFToolbar *)this);
  if ( !(*((int (__thiscall **)(CControlPanelCategoryFolder **, const struct _ITEMID_CHILD *, unsigned int *, BYTE *, int *, int *))*this
         + 42))(
          this,
          pidl,
          &v18,
          v17,
          &v15,
          &v16) )
    v12 = (v15 & 1) == 0;
  v7 = (*((int (__thiscall **)(CControlPanelCategoryFolder **, struct ORDERITEM *))*this + 14))(
         this,
         (unsigned int)a2 >> 16 != 0 ? (struct ORDERITEM *)a2 : 0);
  if ( v7 )
  {
    v19[0] = 0;
    *(_DWORD *)(v7 + 8) = v15;
    v8 = *(_DWORD *)(v7 + 12) & 0xFFFFFFFE;
    v19[1] = 0;
    *(_DWORD *)(v7 + 12) = v12 | v8;
    memset(&v19[2], 0, 12);
    if ( !wParam_4 )
      v4 = (struct _TBBUTTON *)v19;
    if ( v12 || v16 == -1 )
      v4->iBitmap = -1;
    else
      v4->iBitmap = v16;
    v4->idCommand = CommandID;
    v4->fsState = v17[0];
    v4->fsStyle = v18;
    *(_DWORD *)&v4->bReserved[2] = v7;
    LODWORD(v4->dwData) = v20;
    if ( !IsAppThemed()
      && (*((int (__thiscall **)(CControlPanelCategoryFolder **))*this + 36))(this)
      && DisplayNameOfW(this[38], pidl, (enum CPVIEW)32769, pszStr1, 0x104u) >= 0
      && !StrCmpICW(pszStr1, L"Window Switcher.lnk") )
    {
      v4->fsState = 8;
    }
    if ( ((unsigned int)this[62] & 0x5000) == 0x1000 )
      v4->fsStyle |= 0x10u;
    if ( v4->idCommand != -1 )
    {
      if ( (unsigned int)SendMessageW((HWND)this[41], 0x443u, __PAIR64__((unsigned int)v4, wParam), v10) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
      }
      else
      {
        IBDATA::Release((IBDATA *)v7);
        return 0;
      }
    }
  }
  return (struct IBDATA *)v7;
}
