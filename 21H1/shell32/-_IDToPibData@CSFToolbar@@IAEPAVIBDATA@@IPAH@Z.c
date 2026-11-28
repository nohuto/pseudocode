/*
 * XREFs of ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62
 * Callers:
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@@Z @ 0x69CDA6D0 (-_OnFSNotifyUpdate@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IAEXXZ @ 0x69CDAD00 (-_RefreshIcons@CSFToolbar@@IAEXXZ.c)
 *     ?IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z @ 0x69CE3035 (-IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CE3E70 (-_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z @ 0x69CE41C4 (-_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IAEXXZ @ 0x69CE58EF (-_RefreshInfo@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_CallCBItem@CMenuSFToolbar@@MAEJHIIJ@Z @ 0x69CE6150 (-v_CallCBItem@CMenuSFToolbar@@MAEJHIIJ@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE6230 (-v_ExecItem@CMenuSFToolbar@@MAEJH@Z.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MAEKH@Z @ 0x69CE6580 (-v_GetFlags@CMenuSFToolbar@@MAEKH@Z.c)
 *     ?v_GetInfoTip@CMenuSFToolbar@@MAEJHPAGI@Z @ 0x69CE65B0 (-v_GetInfoTip@CMenuSFToolbar@@MAEJHPAGI@Z.c)
 *     ?v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z @ 0x69CE6690 (-v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE6770 (-v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 *     ?v_OnOpen@CMenuSFToolbar@@MAEJHH@Z @ 0x69CE6E20 (-v_OnOpen@CMenuSFToolbar@@MAEJHH@Z.c)
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UAEXIH@Z @ 0x69CE6EE0 (-v_SendMenuNotification@CMenuSFToolbar@@UAEXIH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct IBDATA *__thiscall CSFToolbar::_IDToPibData(CSFToolbar *this, unsigned int wParam, int *wParam_4)
{
  int v3; // esi
  int v4; // eax
  HWND v6; // [esp-10h] [ebp-40h]
  LPARAM v7; // [esp+0h] [ebp-30h]
  _DWORD v8[5]; // [esp+Ch] [ebp-24h] BYREF
  int v9; // [esp+20h] [ebp-10h]
  int v10; // [esp+24h] [ebp-Ch]
  int v11; // [esp+28h] [ebp-8h]

  v3 = 0;
  v8[0] = 32;
  v6 = (HWND)*((_DWORD *)this + 41);
  memset(&v8[2], 0, 12);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v8[1] = 16;
  v4 = SendMessageW(v6, 0x43Fu, __PAIR64__(v8, wParam), v7);
  if ( v4 >= 0 )
  {
    v3 = v9;
    if ( v9 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 4));
  }
  if ( wParam_4 )
    *wParam_4 = v4;
  return (struct IBDATA *)v3;
}
