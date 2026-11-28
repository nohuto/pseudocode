/*
 * XREFs of sub_180456C00 @ 0x180456C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003D64 @ 0x180003D64 (sub_180003D64.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_180006290 @ 0x180006290 (sub_180006290.c)
 *     sub_180006954 @ 0x180006954 (sub_180006954.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180209428 @ 0x180209428 (sub_180209428.c)
 *     sub_18020AC44 @ 0x18020AC44 (sub_18020AC44.c)
 *     sub_180214788 @ 0x180214788 (sub_180214788.c)
 *     sub_180455EE8 @ 0x180455EE8 (sub_180455EE8.c)
 *     sub_18045670C @ 0x18045670C (sub_18045670C.c)
 *     sub_1804568C8 @ 0x1804568C8 (sub_1804568C8.c)
 *     sub_1804579B0 @ 0x1804579B0 (sub_1804579B0.c)
 *     sub_180457B6C @ 0x180457B6C (sub_180457B6C.c)
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 *     sub_180458B78 @ 0x180458B78 (sub_180458B78.c)
 *     sub_180459A88 @ 0x180459A88 (sub_180459A88.c)
 *     sub_1804C75B8 @ 0x1804C75B8 (sub_1804C75B8.c)
 *     sub_18053161C @ 0x18053161C (sub_18053161C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180456C00(__int64 a1, __int64 a2, unsigned int a3, int a4, _DWORD *a5)
{
  __int64 v8; // rsi
  int v9; // edi
  HMENU hMenu; // r13
  int v11; // eax
  __int64 *v12; // rcx
  int v13; // r13d
  __int64 v14; // rcx
  char *v15; // r15
  int v16; // esi
  int v17; // edi
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rcx
  int v21; // r11d
  int v22; // r10d
  int v23; // r9d
  int v24; // r8d
  __int64 v25; // r8
  int v26; // edx
  int v28; // [rsp+28h] [rbp-D8h]
  HMENU v29; // [rsp+40h] [rbp-C0h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  _WORD v35[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = a1 - 16;
  sub_180458B78(a1 - 16);
  v9 = 0;
  hMenu = sub_1800BCBA0(hInstance, 0xC4u);
  v29 = hMenu;
  v11 = sub_180006954(v8, a3, a5, (__int64)hMenu);
  if ( !v11 )
  {
    *a5 = 0;
    goto LABEL_47;
  }
  v9 = sub_180457F14(v8, v11, a4, (int)a5, hMenu, v28, (__int64)&ppidl);
  if ( v9 == 1 )
  {
    sub_180006290(*(IUnknown **)(v8 + 40), 0x8000LL, v35);
    v12 = *(__int64 **)(a1 + 48);
    if ( v12 )
      sub_180005BB0(v12, word_180700738, &stru_180625B60, v9 + 15);
    v13 = (int)ppidl;
    if ( !(_DWORD)ppidl )
      goto LABEL_21;
    if ( (unsigned int)ppidl > 3 )
    {
      if ( (unsigned int)ppidl > 6 )
      {
        if ( (unsigned int)ppidl <= 8 || (_DWORD)ppidl == 11 )
        {
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v14 = *(_QWORD *)(a1 + 136);
          if ( v14 )
          {
            *(_QWORD *)(a1 + 136) = 0LL;
            *(_QWORD *)(a1 + 152) = 0LL;
            *(_QWORD *)(a1 + 144) = 0LL;
            v32 = v14;
            v34 = -1LL;
            v33 = -1LL;
            v9 = 0;
          }
          else
          {
            sub_180055200((__int64)&v32);
            v33 = -1LL;
            v34 = -1LL;
            v9 = sub_180209428(*(_QWORD *)(a1 + 48), &v32);
            v14 = v32;
          }
          if ( v9 >= 0 )
          {
            v9 = sub_1804C75B8(*(_QWORD *)(a1 - 8), (unsigned int)v35, *(_QWORD *)(a1 + 48), *a5, v14);
            if ( v9 < 0 )
              *a5 = 0;
            else
              sub_180459A88(v8, a5);
          }
          sub_180055200((__int64)&v32);
        }
        else if ( (unsigned int)((_DWORD)ppidl - 14) <= 1 )
        {
          v9 = sub_180457B6C(v8, *(_QWORD *)(a1 + 48));
        }
      }
      goto LABEL_21;
    }
    v15 = (char *)sub_1800B8AC0(0x80uLL);
    ppidl = (LPITEMIDLIST)v15;
    if ( v15 )
    {
      v16 = *(_DWORD *)(a1 + 112);
      v17 = *a5;
      v18 = sub_180003D64(a1 - 16);
      v19 = *(_DWORD *)(a1 + 40);
      v20 = *(_QWORD *)(a1 + 92);
      v21 = *(_DWORD *)(a1 + 88);
      v22 = *(_DWORD *)(a1 + 80);
      v23 = *(_DWORD *)(a1 + 116);
      v24 = *(_DWORD *)(a1 + 84);
      *((_QWORD *)v15 + 1) = *(_QWORD *)(a1 + 32);
      *((_DWORD *)v15 + 4) = v13;
      *((_DWORD *)v15 + 5) = v24;
      *((_DWORD *)v15 + 6) = v23;
      *((_DWORD *)v15 + 7) = v22;
      *((_DWORD *)v15 + 8) = v21;
      *(_QWORD *)(v15 + 36) = v20;
      *((_DWORD *)v15 + 11) = v19;
      *((_DWORD *)v15 + 12) = v18;
      *((_DWORD *)v15 + 13) = v17;
      *((_DWORD *)v15 + 14) = v16;
      *((_QWORD *)v15 + 13) = 0LL;
      *((_QWORD *)v15 + 14) = 0LL;
      *((_QWORD *)v15 + 15) = 0LL;
      *(_QWORD *)v15 = 0LL;
      *((_QWORD *)v15 + 8) = 0LL;
      *((_QWORD *)v15 + 9) = 0LL;
      *((_QWORD *)v15 + 10) = 0LL;
      *((_QWORD *)v15 + 11) = 0LL;
      *((_QWORD *)v15 + 12) = 0LL;
      v8 = a1 - 16;
    }
    else
    {
      v15 = 0LL;
    }
    if ( !v15 )
    {
      v9 = -2147024882;
      goto LABEL_44;
    }
    v9 = SHGetIDListFromObject(*(IUnknown **)(a1 + 24), &ppidl);
    if ( v9 < 0 )
    {
      sub_18045670C(v15);
      goto LABEL_44;
    }
    if ( !a3 && (*(_BYTE *)(a1 + 40) & 3) != 0 )
    {
      switch ( v13 )
      {
        case 1:
          v26 = 40977;
LABEL_35:
          sub_18020AC44(*(IUnknown **)(a1 - 8), v26, v25, *(_QWORD *)(a1 + 48));
          break;
        case 2:
          v26 = 40978;
          goto LABEL_35;
        case 3:
          v26 = 12321;
          goto LABEL_35;
      }
    }
    if ( (unsigned int)sub_18053161C(*(_QWORD *)(a1 + 48)) || sub_180455EE8(*(__int64 **)(a1 + 48)) )
    {
      v9 = sub_1804568C8(
             (__int64 *)v15,
             (char *)ppidl,
             *(_QWORD *)(a1 + 48),
             *(_QWORD *)(a1 + 104),
             *(_QWORD *)(a1 + 24));
      if ( v9 >= 0 )
      {
LABEL_41:
        CoTaskMemFree(ppidl);
LABEL_44:
        sub_180459A88(v8, a5);
LABEL_21:
        hMenu = v29;
        goto LABEL_45;
      }
    }
    else
    {
      v9 = sub_1804579B0(
             (int)v15,
             ppidl,
             *(IUnknown **)(a1 + 48),
             *(IUnknown **)(a1 + 104),
             *(IUnknown **)(a1 + 24),
             *(IUnknown **)(a1 - 8));
    }
    sub_18045670C(v15);
    goto LABEL_41;
  }
LABEL_45:
  sub_180214788(*(IUnknown **)(a1 - 8), 0);
  if ( v9 < 0 )
    *a5 = 0;
LABEL_47:
  DestroyMenu(hMenu);
  sub_180034C40((__int64 *)(a1 + 48));
  return (unsigned int)v9;
}
