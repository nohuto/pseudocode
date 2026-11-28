/*
 * XREFs of ?_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A51B20
 * Callers:
 *     ?SelectAndEditItem@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A44F70 (-SelectAndEditItem@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_ShouldReparentItem(LPCITEMIDLIST *this, const ITEMIDLIST *pidl)
{
  ITEMIDLIST *v3; // eax
  ITEMIDLIST *v4; // ebx
  int v5; // esi
  void *v6; // eax
  int (__thiscall ***v7)(_DWORD, _DWORD, _DWORD, _DWORD); // esi
  int (__thiscall *v8)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v9; // eax
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, void **); // edi
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, void *, _DWORD, void **); // edi
  int i; // eax
  void *v15; // esi
  int (__thiscall *v16)(_DWORD, void *, void *, void **); // edi
  int *v17; // ecx
  void *v18; // eax
  struct IShellItem *v19; // ecx
  void *UnaliasedItem; // eax
  const struct _GUID *v22; // [esp+0h] [ebp-44h]
  unsigned int v23; // [esp+0h] [ebp-44h]
  char *v24; // [esp+4h] [ebp-40h]
  const char *v25; // [esp+4h] [ebp-40h]
  int v26; // [esp+8h] [ebp-3Ch]
  int v27; // [esp+14h] [ebp-30h] BYREF
  LPCITEMIDLIST *v28; // [esp+18h] [ebp-2Ch] BYREF
  void *v29; // [esp+1Ch] [ebp-28h] BYREF
  void *ppv; // [esp+20h] [ebp-24h] BYREF
  void *v31; // [esp+24h] [ebp-20h] BYREF
  struct IBindCtx v32; // [esp+28h] [ebp-1Ch] BYREF
  void *v33; // [esp+2Ch] [ebp-18h] BYREF
  void *v34[4]; // [esp+30h] [ebp-14h] BYREF
  int v35; // [esp+40h] [ebp-4h]

  v28 = this;
  v35 = 0;
  v3 = ILClone(pidl);
  v4 = v3;
  if ( v3 )
    ILRemoveLastID(v3);
  if ( v4 )
  {
    if ( ILIsEqual(this[102], v4) )
    {
      v5 = 1;
      goto LABEL_33;
    }
    ppv = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    v6 = (void *)SHCreateItemFromIDList(v4, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v5 = (int)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
        v6,
        (unsigned int)v22,
        v24,
        v26);
LABEL_32:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
      goto LABEL_33;
    }
    v29 = 0;
    LOBYTE(v35) = 2;
    v7 = (int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD))this[77];
    v8 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, void **))**v7;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
    v9 = (void *)v8(v8, v7, &_GUID_fdbee76e_f12b_408e_93ab_9be8521000d9, &v29);
    v5 = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
        v9,
        (unsigned int)v22,
        v24,
        v26);
LABEL_31:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
      goto LABEL_32;
    }
    v31 = 0;
    LOBYTE(v35) = 3;
    v10 = v29;
    v11 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v29 + 12);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v31);
    if ( v11(v11, v10, &v31) >= 0 )
    {
      v33 = 0;
      LOBYTE(v35) = 4;
      v12 = v31;
      v34[0] = 0;
      v13 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v31 + 32);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v33);
      for ( i = v13(v13, v12, 0, &v33); ; i = v16(v16, v15, v34[0], &v33) )
      {
        if ( i < 0 )
        {
          v17 = (int *)&v33;
          goto LABEL_29;
        }
        if ( (*(int (__thiscall **)(_DWORD, void *, void *, int, LPCITEMIDLIST **))(*(_DWORD *)v33 + 28))(
               *(_DWORD *)(*(_DWORD *)v33 + 28),
               v33,
               ppv,
               0x20000000,
               &v28) >= 0
          && !v28 )
        {
          break;
        }
        v15 = v31;
        ++v34[0];
        v16 = *(int (__thiscall **)(_DWORD, void *, void *, void **))(*(_DWORD *)v31 + 32);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v33);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v33);
      v5 = 0;
      goto LABEL_30;
    }
    v34[0] = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v34);
    v18 = (void *)SHCreateItemFromIDList(v28[102], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v34);
    v5 = (int)v18;
    if ( (int)v18 >= 0 )
    {
      v32.__vftable = 0;
      LOBYTE(v35) = 6;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
      UnaliasedItem = (void *)GetUnaliasedItem((int **)v34[0], v19, &v32, v22, (void **)v24);
      v5 = (int)UnaliasedItem;
      if ( (int)UnaliasedItem >= 0 )
      {
        if ( (*((int (__thiscall **)(_DWORD, IBindCtx_vtbl *, void *, int, int *))v32.QueryInterface + 7))(
               *((_DWORD *)v32.QueryInterface + 7),
               v32.__vftable,
               ppv,
               0x20000000,
               &v27) < 0
          || v27 )
        {
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
          v17 = (int *)v34;
LABEL_29:
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(v17);
          v5 = -2147467259;
          goto LABEL_30;
        }
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
          UnaliasedItem,
          v23,
          v25,
          v26);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
        v18,
        (unsigned int)v22,
        v24,
        v26);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v34);
LABEL_30:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v31);
    goto LABEL_31;
  }
  v5 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
    (void *)0x8007000E,
    (unsigned int)v22,
    v24,
    v26);
LABEL_33:
  v35 = 7;
  CoTaskMemFree(v4);
  return v5;
}
