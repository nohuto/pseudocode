/*
 * XREFs of sub_1800E979C @ 0x1800E979C
 * Callers:
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_1800CDED0 @ 0x1800CDED0 (sub_1800CDED0.c)
 *     sub_1800E73A8 @ 0x1800E73A8 (sub_1800E73A8.c)
 *     sub_1800E74AC @ 0x1800E74AC (sub_1800E74AC.c)
 *     sub_1800E9CB0 @ 0x1800E9CB0 (sub_1800E9CB0.c)
 *     sub_1800E9DA8 @ 0x1800E9DA8 (sub_1800E9DA8.c)
 *     sub_1800E9EFC @ 0x1800E9EFC (sub_1800E9EFC.c)
 *     sub_1800E9F80 @ 0x1800E9F80 (sub_1800E9F80.c)
 *     sub_1800EA01C @ 0x1800EA01C (sub_1800EA01C.c)
 *     sub_1800EA230 @ 0x1800EA230 (sub_1800EA230.c)
 *     sub_1800EA52C @ 0x1800EA52C (sub_1800EA52C.c)
 *     sub_1800EA610 @ 0x1800EA610 (sub_1800EA610.c)
 *     sub_1800EACF4 @ 0x1800EACF4 (sub_1800EACF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029ED34 @ 0x18029ED34 (sub_18029ED34.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E979C(__int64 a1, IUnknown *a2, ITEMIDLIST *a3, unsigned int a4, __int64 a5)
{
  __int64 v8; // rcx
  int v9; // ebx
  _QWORD *v10; // rsi
  int v11; // r9d
  __int64 v12; // r8
  IUnknown **v13; // r15
  __int64 v14; // rdx
  int v15; // esi
  IUnknown **v16; // r12
  __int64 v17; // rsi
  _QWORD *v18; // r13
  int i; // ebx
  int *v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  HWND v23; // rcx
  IUnknown **v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rcx
  HWND v28; // rdx
  HWND Parent; // rax
  HWND v30; // rcx
  __int64 v32; // [rsp+48h] [rbp-29h] BYREF
  BOOL v33; // [rsp+50h] [rbp-21h] BYREF
  unsigned int v34; // [rsp+54h] [rbp-1Dh] BYREF
  HWND hWnd; // [rsp+58h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-11h] BYREF
  tagRECT v37; // [rsp+70h] [rbp-1h] BYREF

  v34 = a4;
  if ( (int)sub_1800EACF4(a1, &hWnd) >= 0 )
  {
    GetWindowRect(hWnd, &Rect);
    v28 = *(HWND *)(a1 + 280);
    if ( !v28 )
      v28 = *(HWND *)(a1 + 272);
    MapWindowPoints(0LL, v28, (LPPOINT)&Rect, 2u);
    v37 = Rect;
  }
  else
  {
    v37 = *(tagRECT *)(v8 + 376);
  }
  v9 = -2147467259;
  if ( (*(_BYTE *)(a1 + 288) & 2) != 0 )
  {
    v10 = (_QWORD *)(a1 + 408);
    if ( *(_QWORD *)(a1 + 408) )
    {
      v9 = 0;
    }
    else
    {
      LOBYTE(v11) = sub_1800EA610(a2);
      v9 = sub_1800EA52C(a1 != 0 ? a1 + 200 : 0, (unsigned int)&v37, (int)a1 + 400, v11, a1 + 408);
      if ( v9 >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 88LL))(*v10, 2LL);
    }
    v32 = 0LL;
    if ( v9 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 280);
      if ( !v12 )
        v12 = *(_QWORD *)(a1 + 272);
      v9 = sub_1800CDED0(0, a3, v12, &v32);
      if ( v9 < 0 || (v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 24LL))(*v10, v32), v9 < 0) )
        sub_1800E74AC(a1);
    }
  }
  else
  {
    v32 = 0LL;
  }
  IUnknown_SetSite(a2, (IUnknown *)((a1 + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
  v13 = (IUnknown **)(a1 + 304);
  v14 = *(_QWORD *)(a1 + 280);
  if ( !v14 )
    v14 = *(_QWORD *)(a1 + 272);
  v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, const IID *, __int64))a2->lpVtbl[2].Release)(
          a2,
          v14,
          &stru_1806222C0,
          a1 + 304);
  IUnknown_SetSite(a2, 0LL);
  if ( v15 >= 0 )
  {
    v16 = (IUnknown **)(a1 + 368);
    v15 = sub_1800EA230(
            ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64) & (a1 + 16),
            (unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64,
            a1 + 368);
    if ( v15 >= 0 )
    {
      if ( a5 )
        SHCORE_140(*v16, &stru_18061FAC8, a5 + 40, &v33);
      IUnknown_SetSite(*v13, *v16);
      if ( *(_QWORD *)(a1 + 312) )
        sub_1800E73A8(a1, *(_QWORD *)(a1 + 296));
      v33 = 0;
      v17 = *(_QWORD *)(a1 + 344);
      if ( v17 )
      {
        Parent = GetParent(*(HWND *)(a1 + 344));
        v33 = sub_18029ED34(Parent) == v17;
      }
      if ( sub_180059218((volatile __int64 *)(a1 + 320), a3) )
      {
        *(_QWORD *)(a1 + 336) = a2;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        sub_1800E9CB0(a1, 1LL);
        Rect = 0LL;
        if ( v9 < 0 )
          Rect = v37;
        v18 = (_QWORD *)(a1 + 352);
        v15 = sub_1800EA01C(a1, &Rect, a1 + 352);
        if ( v15 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 492) )
            v15 = -2147467259;
          if ( v15 >= 0 )
          {
            if ( (*(_BYTE *)(a1 + 288) & 0x10) != 0 )
              sub_1800E9F80(a1, *v13);
            if ( v9 >= 0 )
              v15 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**(_QWORD **)(a1 + 408)
                                                                                           + 56LL))(
                      *(_QWORD *)(a1 + 408),
                      *v13,
                      *v18,
                      *v16,
                      1);
            if ( v15 >= 0 )
            {
              sub_1800E9EFC(a1, *v13);
              *(_DWORD *)(a1 + 640) = 1;
              v15 = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v13)->lpVtbl[2].AddRef)(*v13, 3LL);
              if ( *(_QWORD *)(a1 + 464) )
              {
                for ( i = 0; ; ++i )
                {
                  v20 = *(int **)(a1 + 464);
                  v21 = v20 ? *v20 : 0;
                  if ( i >= v21 )
                    break;
                  v22 = sub_180049680(v20, i);
                  if ( v22 )
                    (*(void (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v22 + 32LL))(v22, *v13);
                }
              }
              v23 = *(HWND *)(a1 + 400);
              if ( v23 )
                SetWindowPos(v23, 0LL, 0, 0, 0, 0, 0x43u);
              if ( v15 >= 0 )
              {
                sub_1800E9DA8(a1, 0LL, v34);
                v24 = (IUnknown **)(a1 + 296);
                v25 = *(_QWORD *)(a1 + 296);
                if ( v25 )
                {
                  *(_DWORD *)(a1 + 488) = 1;
                  if ( *(_QWORD *)(a1 + 344) )
                  {
                    SendMessageW(*(HWND *)(a1 + 344), 0xBu, 0LL, 0LL);
                    v25 = *(_QWORD *)(a1 + 296);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 80LL))(v25);
                  *(_QWORD *)(a1 + 344) = 0LL;
                  sub_180034C18((__int64 *)(a1 + 296));
                  *(_DWORD *)(a1 + 488) = 0;
                }
                CoTaskMemFree(*(LPVOID *)(a1 + 312));
                *(_QWORD *)(a1 + 312) = *(_QWORD *)(a1 + 320);
                *(_QWORD *)(a1 + 320) = 0LL;
                sub_180034C40((__int64 *)(a1 + 328));
                *(_QWORD *)(a1 + 328) = *(_QWORD *)(a1 + 336);
                *(_QWORD *)(a1 + 336) = 0LL;
                *v24 = *v13;
                *v13 = 0LL;
                *(_QWORD *)(a1 + 344) = *v18;
                *v18 = 0LL;
                sub_180034C18((__int64 *)(a1 + 360));
                *(_QWORD *)(a1 + 360) = *v16;
                *v16 = 0LL;
                if ( *(_QWORD *)(a1 + 408) )
                {
                  hWnd = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, HWND *))(*v24)->lpVtbl->QueryInterface)(
                         *v24,
                         &stru_1806221F8,
                         &hWnd) < 0
                    || (*(int (__fastcall **)(HWND, unsigned int *))(*(_QWORD *)hWnd + 24LL))(hWnd, &v34) >= 0
                    && (v34 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 408) + 32LL))(
                      *(_QWORD *)(a1 + 408),
                      v32);
                  }
                  if ( hWnd )
                    (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
                }
                if ( v33 )
                {
                  v30 = *(HWND *)(a1 + 344);
                  if ( v30 )
                    SetFocus(v30);
                }
                goto LABEL_54;
              }
            }
          }
        }
      }
      else
      {
        v15 = -2147024882;
      }
    }
    sub_180059218((volatile __int64 *)(a1 + 320), 0LL);
    sub_180034C18((__int64 *)(a1 + 304));
    sub_180034C40((__int64 *)(a1 + 336));
    sub_180034C18((__int64 *)(a1 + 368));
    *(_QWORD *)(a1 + 352) = 0LL;
LABEL_54:
    sub_1800E9CB0(a1, 0LL);
  }
  v26 = v32;
  v32 = 0LL;
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  return (unsigned int)v15;
}
