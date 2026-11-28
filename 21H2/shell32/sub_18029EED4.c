/*
 * XREFs of sub_18029EED4 @ 0x18029EED4
 * Callers:
 *     sub_1800E9514 @ 0x1800E9514 (sub_1800E9514.c)
 *     sub_18029BB80 @ 0x18029BB80 (sub_18029BB80.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_180060BC8 @ 0x180060BC8 (sub_180060BC8.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180253960 @ 0x180253960 (sub_180253960.c)
 *     sub_18029E230 @ 0x18029E230 (sub_18029E230.c)
 */

__int64 __fastcall sub_18029EED4(__int64 a1, __int16 a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, void **))
{
  int v5; // edi
  _DWORD *v6; // rsi
  int v7; // r12d
  const ITEMIDLIST *v8; // r15
  _WORD *v9; // rcx
  __int64 v10; // rcx
  IShellFolder *v11; // r10
  __int64 v12; // r8
  _WORD *v13; // rdx
  const ITEMIDLIST *v14; // rax
  HRESULT v15; // eax
  void (*Release)(void); // rax
  _QWORD *v17; // rsi
  __int64 v18; // rax
  LPVOID v19; // rcx
  int v20; // eax
  IShellFolder *psf; // [rsp+48h] [rbp-11h] BYREF
  LPVOID v23; // [rsp+50h] [rbp-9h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-1h] BYREF
  void *v25; // [rsp+60h] [rbp+7h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+Fh] BYREF
  STGMEDIUM v27; // [rsp+70h] [rbp+17h] BYREF

  if ( (a2 & 0x100) != 0 )
  {
    v5 = (**a3)(a3, &stru_180620D60, &v25);
    if ( v5 >= 0 )
    {
      v5 = sub_180006F34((__int64)v25, (__int64)&v27, (__int64)&v23);
      if ( v5 < 0 )
      {
        v5 = -2147467259;
        goto LABEL_42;
      }
      v6 = v23;
      v7 = 1;
      psf = 0LL;
      ppidlLast = 0LL;
      v8 = (const ITEMIDLIST *)((char *)v23 + *((unsigned int *)v23 + 1));
      if ( !v8 || !v8->mkid.cb )
      {
        v9 = 0LL;
        if ( *(_DWORD *)v23 )
          v9 = (char *)v23 + *((unsigned int *)v23 + 2);
        if ( !(unsigned int)sub_180015DE8(v9) )
        {
LABEL_21:
          if ( v5 < 0 )
            goto LABEL_40;
          if ( v11 )
          {
            v5 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, const IID *, _QWORD, LPVOID *))v11->lpVtbl->GetUIObjectOf)(
                   v11,
                   0LL,
                   1LL,
                   &ppidlLast,
                   &stru_180620D60,
                   0LL,
                   &v23);
            Release = (void (*)(void))psf->lpVtbl->Release;
          }
          else
          {
            v23 = v25;
            Release = *(void (**)(void))(*(_QWORD *)v25 + 8LL);
          }
          Release();
          if ( v5 < 0 )
            goto LABEL_40;
          v5 = CoCreateInstance(&rclsid, 0LL, 1u, &stru_1806174A0, &ppv);
          if ( v5 < 0 )
            goto LABEL_39;
          if ( !v7 )
          {
            v5 = sub_180060BC8((__int64 *)(a1 + 624));
            if ( v5 < 0 )
            {
LABEL_37:
              sub_18029E230(a1 + 224);
LABEL_38:
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_39:
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
              goto LABEL_40;
            }
            v17 = sub_1800B8AC0(0x18uLL);
            if ( v17 )
            {
              v18 = *(_QWORD *)(a1 + 624);
              *v17 = &off_1805D9A00;
              v17[2] = v18;
              *((_DWORD *)v17 + 2) = 1;
            }
            else
            {
              v17 = 0LL;
            }
            if ( v17 )
            {
              v5 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v25, 12LL);
              sub_180253960((volatile signed __int32 *)v17);
            }
            else
            {
              v5 = -2147024882;
            }
          }
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   v23,
                   524LL,
                   0LL,
                   (a1 + 224) & -(__int64)(a1 != 0));
            if ( v5 >= 0 )
              goto LABEL_38;
          }
          goto LABEL_37;
        }
      }
      if ( *v6 == 1 )
      {
        v5 = SHBindToObject(0LL, v8, 0LL, &stru_18061F0F8, (void **)&psf);
        if ( v5 < 0 )
        {
LABEL_40:
          sub_180006ED0(v10, &v27);
LABEL_42:
          v19 = v25;
LABEL_45:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
          return (unsigned int)v5;
        }
        v13 = 0LL;
        if ( *v6 )
          v13 = (_WORD *)((char *)v6 + (unsigned int)v6[2]);
        if ( (unsigned int)sub_18008A1F8(psf, v13, v12, 0x20000000) )
        {
          v14 = 0LL;
          if ( *v6 )
            v14 = (const ITEMIDLIST *)((char *)v6 + (unsigned int)v6[2]);
          ppidlLast = v14;
          goto LABEL_20;
        }
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        v15 = SHBindToFolderIDListParentEx(0LL, v8, 0LL, &stru_18061F0F8, (void **)&psf, &ppidlLast);
      }
      else
      {
        v15 = SHBindToFolderIDListParentEx(0LL, v8, 0LL, &stru_18061F0F8, (void **)&psf, &ppidlLast);
        v7 = 0;
      }
      v5 = v15;
LABEL_20:
      v11 = psf;
      goto LABEL_21;
    }
  }
  else
  {
    v5 = CoCreateInstance(&rclsid, 0LL, 1u, &stru_1806174A0, &v23);
    if ( v5 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(LPVOID, __int64 (__fastcall ***)(_QWORD, const IID *, void **), __int64, _QWORD, __int64))(*(_QWORD *)v23 + 24LL))(
              v23,
              a3,
              524LL,
              0LL,
              (a1 + 224) & -(__int64)(a1 != 0));
      v19 = v23;
      v5 = v20;
      goto LABEL_45;
    }
  }
  return (unsigned int)v5;
}
