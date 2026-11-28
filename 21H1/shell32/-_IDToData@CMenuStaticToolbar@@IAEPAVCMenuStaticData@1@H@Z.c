/*
 * XREFs of ?_IDToData@CMenuStaticToolbar@@IAEPAVCMenuStaticData@1@H@Z @ 0x69CE74FD
 * Callers:
 *     ?HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE7190 (-HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 *     ?v_GetFlags@CMenuStaticToolbar@@MAEKH@Z @ 0x69CE7C60 (-v_GetFlags@CMenuStaticToolbar@@MAEKH@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE7D20 (-v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?v_SendMenuNotification@CMenuStaticToolbar@@UAEXIH@Z @ 0x69CE8110 (-v_SendMenuNotification@CMenuStaticToolbar@@UAEXIH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct CMenuStaticToolbar::CMenuStaticData *__thiscall CMenuStaticToolbar::_IDToData(
        CMenuStaticToolbar *this,
        unsigned int wParam)
{
  int v2; // esi
  HWND v4; // [esp-10h] [ebp-38h]
  LPARAM v5; // [esp+0h] [ebp-28h] BYREF
  int v6; // [esp+8h] [ebp-20h]
  int v7; // [esp+Ch] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-18h]
  int v9; // [esp+14h] [ebp-14h]
  int v10; // [esp+18h] [ebp-10h]
  int v11; // [esp+1Ch] [ebp-Ch]
  int v12; // [esp+20h] [ebp-8h]

  HIDWORD(v5) = 32;
  v2 = 0;
  v6 = 16;
  v4 = (HWND)*((_DWORD *)this + 2);
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( (int)SendMessageW(v4, 0x43Fu, __PAIR64__((LPARAM *)((char *)&v5 + 4), wParam), v5) >= 0 )
    return (struct CMenuStaticToolbar::CMenuStaticData *)v10;
  return (struct CMenuStaticToolbar::CMenuStaticData *)v2;
}
