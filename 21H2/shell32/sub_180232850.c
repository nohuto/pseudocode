/*
 * XREFs of sub_180232850 @ 0x180232850
 * Callers:
 *     sub_18023E838 @ 0x18023E838 (sub_18023E838.c)
 *     sub_180270610 @ 0x180270610 (sub_180270610.c)
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802353C0 @ 0x1802353C0 (sub_1802353C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180232850(char *Src, char *a2, ITEMIDLIST **a3)
{
  int v6; // edi
  int *v7; // rbx
  ITEMIDLIST *v8; // r14
  LPITEMIDLIST ID; // rax
  HRESULT v10; // eax
  void *v11; // rsi
  __int64 v12; // rdx
  ITEMIDLIST *v13; // rsi
  int v14; // r15d
  int v15; // eax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rdi
  __int64 v17; // rax
  LPVOID lpMem; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  lpMem = 0LL;
  if ( sub_180035524((__int64 *)&lpMem, 8LL) )
  {
    v6 = sub_1800358A8(Src, &pidl);
    v7 = (int *)lpMem;
    if ( v6 >= 0 )
    {
      v8 = (ITEMIDLIST *)pidl;
      do
      {
        if ( !v8 || !v8->mkid.cb )
          break;
        ID = ILFindLastID(v8);
        v6 = sub_18004BD04(&ID->mkid.cb, (__int64 *)&pv);
        if ( v6 < 0 )
          goto LABEL_34;
        if ( ILRemoveLastID(v8) )
        {
          v6 = 0;
          v10 = SHBindToObject(0LL, v8, 0LL, &stru_180622598, &ppv);
          v11 = pv;
          if ( v10 >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, LPVOID, IShellFolder **))(*(_QWORD *)ppv + 168LL))(ppv, pv, &psf) >= 0 )
            {
              v6 = sub_1802353C0(&lpMem, v12, v11);
              if ( v6 >= 0 )
                v11 = 0LL;
              pv = v11;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          v6 = -2147467259;
          v11 = pv;
        }
        CoTaskMemFree(v11);
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 )
      {
        v6 = sub_1800358A8(a2, &pidl);
        if ( v6 >= 0 )
        {
          v13 = (ITEMIDLIST *)pidl;
          v6 = SHBindToObject(0LL, pidl, 0LL, &stru_180622598, (void **)&psf);
          if ( v6 >= 0 )
          {
            v14 = 0;
            do
            {
              if ( v7 )
                v15 = *v7;
              else
                v15 = 0;
              if ( v14 >= v15 )
                break;
              GetUIObjectOf = psf->lpVtbl[1].GetUIObjectOf;
              v17 = sub_180049680(v7, v14);
              v6 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPVOID *))GetUIObjectOf)(psf, v17, &pv);
              if ( v6 >= 0 )
              {
                v6 = sub_18008A634(v13, (const ITEMIDLIST *)pv, (LPITEMIDLIST *)&ppv);
                if ( v6 >= 0 )
                {
                  CoTaskMemFree(v13);
                  v13 = (ITEMIDLIST *)ppv;
                  ppv = 0LL;
                  v6 = SHBindToObject(psf, (LPCITEMIDLIST)pv, 0LL, &stru_180622598, (void **)&pidl);
                  if ( v6 >= 0 )
                  {
                    IUnknown_Set((IUnknown **)&psf, (IUnknown *)pidl);
                    (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
                  }
                }
                CoTaskMemFree(pv);
              }
              ++v14;
            }
            while ( v6 >= 0 );
            ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
            if ( v6 >= 0 )
            {
              *a3 = v13;
              v13 = 0LL;
            }
          }
          CoTaskMemFree(v13);
        }
      }
LABEL_34:
      CoTaskMemFree(v8);
    }
    if ( v7 )
    {
      sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
      v7 = 0LL;
    }
  }
  else
  {
    v6 = -2147024882;
    v7 = (int *)lpMem;
  }
  if ( v7 )
  {
    sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v6;
}
