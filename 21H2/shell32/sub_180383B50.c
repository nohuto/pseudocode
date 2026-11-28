/*
 * XREFs of sub_180383B50 @ 0x180383B50
 * Callers:
 *     sub_1801599C0 @ 0x1801599C0 (sub_1801599C0.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_740 @ 0x1802BA8C0 (SHELL32_740.c)
 *     sub_180387128 @ 0x180387128 (sub_180387128.c)
 *     sub_180387FCC @ 0x180387FCC (sub_180387FCC.c)
 *     sub_1803881E8 @ 0x1803881E8 (sub_1803881E8.c)
 *     sub_1804AA0C8 @ 0x1804AA0C8 (sub_1804AA0C8.c)
 */

__int64 __fastcall sub_180383B50(
        void **a1,
        __int64 a2,
        unsigned int a3,
        LPCITEMIDLIST *a4,
        IID *riid,
        int a6,
        void **ppv)
{
  LPCITEMIDLIST *v7; // r14
  unsigned __int64 v9; // rbp
  bool v11; // zf
  __int64 v12; // rax
  __int64 v14; // rax
  int v15; // edi
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r13
  LPVOID *v22; // r12
  __int64 v23; // rsi
  IShellFolder *v24; // rcx
  LPVOID *v25; // rbx
  __int64 v27; // [rsp+40h] [rbp-78h] BYREF
  __int64 v28; // [rsp+48h] [rbp-70h] BYREF
  void **v29; // [rsp+50h] [rbp-68h]
  __int64 v30; // [rsp+58h] [rbp-60h]
  IShellFolder *psfParent; // [rsp+60h] [rbp-58h] BYREF

  v7 = a4;
  v9 = a3;
  v30 = a2;
  *ppv = 0LL;
  v12 = *(_QWORD *)&riid->Data1 - 136420LL;
  v11 = *(_QWORD *)&riid->Data1 == 136420LL;
  v29 = ppv;
  if ( v11 )
    v12 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v12 )
    return (unsigned int)sub_180387128((int)a1, riid, ppv);
  v14 = *(_QWORD *)&riid->Data1 - 290LL;
  if ( *(_QWORD *)&riid->Data1 == 290LL )
    v14 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( v14 || !(unsigned int)sub_180387FCC(a1, *a4) )
  {
    v17 = *(_QWORD *)&riid->Data1 - 0x11D10920BB2E617CLL;
    if ( *(_QWORD *)&riid->Data1 == 0x11D10920BB2E617CLL )
      v17 = *(_QWORD *)riid->Data4 + 0x3E293DB03FFFF466LL;
    if ( v17 )
    {
      v18 = *(_QWORD *)&riid->Data1 - 0x11D10920D4029EC0LL;
      if ( *(_QWORD *)&riid->Data1 == 0x11D10920D4029EC0LL )
        v18 = *(_QWORD *)riid->Data4 + 0x3E293DB03FFFF466LL;
      if ( v18 )
      {
        v19 = *(_QWORD *)&riid->Data1 - 0x4576A995E357FCCDLL;
        if ( *(_QWORD *)&riid->Data1 == 0x4576A995E357FCCDLL )
          v19 = *(_QWORD *)riid->Data4 + 0x69B1EACFB9DCE050LL;
        if ( v19 )
          goto LABEL_24;
      }
    }
    if ( !(unsigned int)sub_180387FCC(a1, *v7) )
    {
LABEL_24:
      v20 = *(_QWORD *)&riid->Data1 - 270LL;
      if ( *(_QWORD *)&riid->Data1 == 270LL )
        v20 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( !v20 )
        return (unsigned int)SHELL32_740(a1[11], v9, (__int64)v7, 0LL, (__int64 *)ppv);
      v15 = -2147024882;
      v21 = v9;
      v22 = (LPVOID *)sub_1800B8AC0(saturated_mul(v9, 8uLL));
      if ( v22 )
      {
        v23 = 0LL;
        v15 = -2147467259;
        psfParent = 0LL;
        if ( (_DWORD)v9 )
        {
          do
          {
            if ( (int)sub_1803881E8((int)a1, (int)*v7, 0x2000, 0x2000, (__int64)&v28, (__int64)&v27, 0LL, 0) < 0 )
            {
              v24 = psfParent;
            }
            else
            {
              v24 = (IShellFolder *)v28;
              v22[v23] = (LPVOID)v27;
              v23 = (unsigned int)(v23 + 1);
              psfParent = v24;
            }
            ++v7;
            --v21;
          }
          while ( v21 );
          if ( (_DWORD)v23 )
          {
            v15 = ((__int64 (__fastcall *)(IShellFolder *, __int64, _QWORD, LPVOID *, IID *, _QWORD, void **))v24->lpVtbl->GetUIObjectOf)(
                    v24,
                    v30,
                    (unsigned int)v23,
                    v22,
                    riid,
                    0LL,
                    v29);
            v25 = v22;
            do
            {
              CoTaskMemFree(*v25++);
              --v23;
            }
            while ( v23 );
          }
        }
        sub_180069DF0(v22);
      }
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(void **, const IID *, IShellFolder **))*a1)(a1, &stru_18061F0F8, &psfParent);
      if ( v15 >= 0 )
      {
        v16 = sub_1804AA0C8(psfParent, *v7, riid, ppv);
        goto LABEL_23;
      }
    }
  }
  else
  {
    v15 = (*((__int64 (__fastcall **)(void **, LPCITEMIDLIST, _QWORD, const IID *, IShellFolder **))*a1 + 5))(
            a1,
            *v7,
            0LL,
            &stru_18061F0F8,
            &psfParent);
    if ( v15 >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(IShellFolder *, __int64, IID *, void **))psfParent->lpVtbl->CreateViewObject)(
              psfParent,
              a2,
              riid,
              ppv);
LABEL_23:
      v15 = v16;
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
  }
  return (unsigned int)v15;
}
