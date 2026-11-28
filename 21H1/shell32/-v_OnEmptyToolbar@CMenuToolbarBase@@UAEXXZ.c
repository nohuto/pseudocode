/*
 * XREFs of ?v_OnEmptyToolbar@CMenuToolbarBase@@UAEXXZ @ 0x698CFA20
 * Callers:
 *     ?v_OnEmptyToolbar@CMenuStaticToolbar@@UAEXXZ @ 0x698CFA00 (-v_OnEmptyToolbar@CMenuStaticToolbar@@UAEXXZ.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UAEXXZ @ 0x69CE6DF0 (-v_OnEmptyToolbar@CMenuSFToolbar@@UAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_OnDeleteButton@CMenuStaticToolbar@@UAEXPAX@Z @ 0x698CFB00 (-v_OnDeleteButton@CMenuStaticToolbar@@UAEXPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuToolbarBase::v_OnEmptyToolbar(CMenuToolbarBase *this)
{
  unsigned int v2; // esi
  void (__thiscall *v3)(CMenuStaticToolbar *__hidden, void *); // ebx
  HWND v4; // [esp-10h] [ebp-48h]
  HWND v5; // [esp-10h] [ebp-48h]
  LPARAM v6; // [esp+0h] [ebp-38h]
  LPARAM v7; // [esp+0h] [ebp-38h]
  LPARAM v8; // [esp+0h] [ebp-38h]
  LPARAM v9; // [esp+0h] [ebp-38h]
  void *v10; // [esp+10h] [ebp-28h]
  _DWORD v11[5]; // [esp+14h] [ebp-24h] BYREF
  void *v12; // [esp+28h] [ebp-10h]
  int v13; // [esp+2Ch] [ebp-Ch]
  int v14; // [esp+30h] [ebp-8h]

  v2 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x418u, 0LL, v6);
  while ( (--v2 & 0x80000000) == 0 )
  {
    memset(&v11[2], 0, 12);
    v4 = (HWND)*((_DWORD *)this + 2);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v11[0] = 32;
    v11[1] = -2147483632;
    SendMessageW(v4, 0x43Fu, __PAIR64__(v11, v2), v7);
    v10 = v12;
    v5 = (HWND)*((_DWORD *)this + 2);
    v12 = 0;
    SendMessageW(v5, 0x440u, __PAIR64__(v11, v2), v8);
    SendMessageW(*((HWND *)this + 2), 0x416u, v2, v9);
    v3 = *(void (__thiscall **)(CMenuStaticToolbar *__hidden, void *))(*(_DWORD *)this + 76);
    if ( v3 == CMenuStaticToolbar::v_OnDeleteButton )
      CMenuStaticToolbar::v_OnDeleteButton(this, v10);
    else
      v3(this, v10);
  }
}
