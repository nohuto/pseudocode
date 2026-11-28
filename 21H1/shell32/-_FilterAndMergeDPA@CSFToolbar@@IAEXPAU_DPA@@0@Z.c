/*
 * XREFs of ?_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CD9565
 * Callers:
 *     ?OnQIUpdateEnumDone@CSFToolbar@@UAGJPAUMN_BKGDENUMDONEDATA@@@Z @ 0x69CD7BF0 (-OnQIUpdateEnumDone@CSFToolbar@@UAGJPAUMN_BKGDENUMDONEDATA@@@Z.c)
 *     ?_FillDPA@CSFToolbar@@MAEXK@Z @ 0x69CD92D0 (-_FillDPA@CSFToolbar@@MAEXK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderItem_Free@@YGXPAUORDERITEM@@H@Z @ 0x69C484B2 (-OrderItem_Free@@YGXPAUORDERITEM@@H@Z.c)
 *     ?OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z @ 0x69CD80F5 (-OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z.c)
 *     ?_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z @ 0x69CDAEF7 (-_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z.c)
 */

void __thiscall CSFToolbar::_FilterAndMergeDPA(CSFToolbar *this, struct _DPA *a2, struct _DPA *a3)
{
  struct _DPA *v4; // ecx
  int v5; // ebx
  int v6; // eax
  int v7; // ebx
  int v8; // ebx
  int v9; // ecx
  HWND v10; // [esp-10h] [ebp-4Ch]
  LPARAM v11; // [esp+0h] [ebp-3Ch]
  void (__stdcall *v12)(void *, const struct _ITEMID_CHILD *); // [esp+0h] [ebp-3Ch]
  void *v13; // [esp+4h] [ebp-38h]
  LPVOID *v14; // [esp+Ch] [ebp-30h]
  int v15; // [esp+18h] [ebp-24h]
  int v16; // [esp+1Ch] [ebp-20h] BYREF
  int v17[3]; // [esp+20h] [ebp-1Ch] BYREF
  int v18; // [esp+2Ch] [ebp-10h]
  int v19; // [esp+30h] [ebp-Ch]
  int v20; // [esp+34h] [ebp-8h]

  v4 = a2;
  v5 = 0;
  v15 = *(_DWORD *)a2;
  if ( *(int *)a2 > 0 )
  {
    while ( 1 )
    {
      v14 = *(LPVOID **)(*((_DWORD *)v4 + 1) + 4 * v5);
      if ( (*(int (__thiscall **)(CSFToolbar *, LPVOID))(*(_DWORD *)this + 172))(this, *v14) )
      {
        OrderItem_Free(v14, 1);
        g_pfn_DPA_DeletePtr(a2, v5);
        v6 = --v15;
      }
      else
      {
        v6 = v15;
        ++v5;
      }
      if ( v5 >= v6 )
        break;
      v4 = a2;
    }
  }
  v7 = *((_DWORD *)this + 44);
  v10 = (HWND)*((_DWORD *)this + 41);
  memset(v17, 0, sizeof(v17));
  v8 = v7 + 1;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( v8 >= (int)SendMessageW(v10, 0x418u, 0LL, v11) )
    v8 = -1;
  v17[0] = *((_DWORD *)this + 38);
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17[0] + 4))(*(_DWORD *)(*(_DWORD *)v17[0] + 4), v17[0]);
  v9 = *((_DWORD *)this + 62);
  if ( (v9 & 0x800) != 0 )
    v16 = 1;
  else
    v16 = (v9 & 0x10200) != 0 ? 0 : 2;
  if ( (v9 & 0x2000000) != 0 )
    v18 = 0x10000000;
  if ( a3 )
  {
    CSFToolbar::_SortDPA(this, a3);
    v9 = *((_DWORD *)this + 62);
  }
  if ( (v9 & 0x200) == 0 )
    v8 = (*(int (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 176))(this);
  OrderList_Merge(a3, a2, (struct _DPA *)v8, (struct _DPA *)&v16, v9, this, v12, v13);
  SafeRelease<IBrowserProgressSessionProvider>(v17);
}
