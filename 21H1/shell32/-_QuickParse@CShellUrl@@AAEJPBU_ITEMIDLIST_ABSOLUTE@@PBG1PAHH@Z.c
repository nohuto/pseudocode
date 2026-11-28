/*
 * XREFs of ?_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z @ 0x69B46E58
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ @ 0x6996F098 (--1-$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x69B4430C (BindCtx_CreateWithObjectParam_5.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B46686 (-_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 */

int __thiscall CShellUrl::_QuickParse(
        CShellUrl *this,
        LPCITEMIDLIST pidl,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        const unsigned __int16 *a4,
        int *a5,
        int a6)
{
  void *CanContinue; // eax
  int v8; // esi
  void *v9; // eax
  void *v10; // eax
  void *v11; // esi
  HWND DesktopWindow; // eax
  void *v13; // eax
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-3Ch]
  unsigned int v16; // [esp+0h] [ebp-3Ch]
  struct _ITEMIDLIST_ABSOLUTE **v17; // [esp+4h] [ebp-38h]
  const char *v18; // [esp+4h] [ebp-38h]
  int v19; // [esp+8h] [ebp-34h]
  int (__thiscall *v20)(_DWORD, void *, HWND, LPBC, struct _ITEMIDLIST_ABSOLUTE *, _DWORD, const ITEMIDLIST **, _DWORD); // [esp+18h] [ebp-24h]
  const ITEMIDLIST *v21; // [esp+1Ch] [ebp-20h] BYREF
  void *ppv; // [esp+20h] [ebp-1Ch] BYREF
  LPBC v23; // [esp+24h] [ebp-18h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v24[4]; // [esp+28h] [ebp-14h] BYREF
  int v25; // [esp+38h] [ebp-4h]

  v24[0] = a3;
  CanContinue = (void *)CShellUrl::_CanContinue(this);
  v8 = (int)CanContinue;
  if ( (int)CanContinue >= 0 )
  {
    ppv = 0;
    v25 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    v9 = (void *)SHBindToObject(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    v8 = (int)v9;
    if ( (int)v9 >= 0 )
    {
      v23 = 0;
      LOBYTE(v25) = 1;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v23);
      v10 = (void *)BindCtx_CreateWithObjectParam_5(&v23);
      v8 = (int)v10;
      if ( (int)v10 >= 0 )
      {
        v21 = 0;
        LOBYTE(v25) = 2;
        v11 = ppv;
        v20 = *(int (__thiscall **)(_DWORD, void *, HWND, LPBC, struct _ITEMIDLIST_ABSOLUTE *, _DWORD, const ITEMIDLIST **, _DWORD))(*(_DWORD *)ppv + 12);
        if ( (*((_BYTE *)this + 32) & 1) != 0 )
          DesktopWindow = 0;
        else
          DesktopWindow = GetDesktopWindow();
        v8 = v20(v20, v11, DesktopWindow, v23, v24[0], 0, &v21, 0);
        if ( v8 >= 0 )
        {
          v24[0] = 0;
          LOBYTE(v25) = 3;
          v13 = (void *)SHILCombine(v21, pidl, (const struct _ITEMIDLIST_ABSOLUTE *)v24, v15, v17);
          v8 = (int)v13;
          if ( (int)v13 >= 0 )
          {
            v8 = CShellUrl::_ParseSeparator((LPWSTR *)this, (ITEMIDLIST *)v24[0], a4, a5, a6);
            if ( v8 >= 0 )
              v8 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\shellurl.cpp",
              v13,
              v16,
              v18,
              v19);
          }
          CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>::~CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>((void **)v24);
        }
        CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>::~CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>((void **)&v21);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\shellurl.cpp",
          v10,
          (unsigned int)v15,
          (const char *)v17,
          v19);
      }
      Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\shellurl.cpp",
        v9,
        (unsigned int)v15,
        (const char *)v17,
        v19);
    }
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\shellurl.cpp",
      CanContinue,
      (unsigned int)v15,
      (const char *)v17,
      v19);
  }
  return v8;
}
