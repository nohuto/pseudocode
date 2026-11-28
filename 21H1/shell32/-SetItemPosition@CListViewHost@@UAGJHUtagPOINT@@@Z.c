/*
 * XREFs of ?SetItemPosition@CListViewHost@@UAGJHUtagPOINT@@@Z @ 0x6992BCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall CListViewHost::SetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT a3)
{
  HWND *v3; // ebx
  void *Item; // eax
  void *v5; // esi
  int (__thiscall ***v6)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v7)(_DWORD, _DWORD, GUID *, void **); // edi
  void (__cdecl *v9)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-3Ch]
  const char *v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+8h] [ebp-34h]
  _BYTE v12[12]; // [esp+10h] [ebp-2Ch] BYREF
  struct tagPOINT v13; // [esp+1Ch] [ebp-20h] BYREF
  struct IItem *v14; // [esp+24h] [ebp-18h] BYREF
  void *v15[4]; // [esp+28h] [ebp-14h] BYREF
  int v16; // [esp+38h] [ebp-4h]

  v14 = 0;
  v13 = a3;
  v16 = 0;
  v3 = (HWND *)((char *)this - 8);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
  Item = (void *)CListViewHost::_GetItem((CListViewHost *)((char *)this - 8), a2, &v14);
  v5 = Item;
  if ( (int)Item >= 0 )
  {
    v15[0] = 0;
    LOBYTE(v16) = 1;
    v6 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 130);
    v7 = **v6;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
    v5 = (void *)v7(v7, v6, &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, v15);
    if ( (int)v5 >= 0
      && (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct IItem *, struct tagPOINT *))(*(_DWORD *)v15[0] + 20))(
                         *(_DWORD *)(*(_DWORD *)v15[0] + 20),
                         v15[0],
                         v14,
                         &v13),
          (int)v5 >= 0) )
    {
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)v3) )
      {
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
        *((_BYTE *)v3 + 454) = 1;
        if ( *((_BYTE *)v3 + 452) )
        {
          SetTimer(v3[120], 0xFA00000001uLL, 0, v9);
          *((_BYTE *)v3 + 453) = 1;
        }
        wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v12);
      }
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        v5,
        (unsigned int)v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      Item,
      (unsigned int)v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
  return v5;
}
