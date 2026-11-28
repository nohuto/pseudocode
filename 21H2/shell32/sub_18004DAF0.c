/*
 * XREFs of sub_18004DAF0 @ 0x18004DAF0
 * Callers:
 *     sub_18004DF20 @ 0x18004DF20 (sub_18004DF20.c)
 *     sub_18055CC10 @ 0x18055CC10 (sub_18055CC10.c)
 *     sub_18055F0AC @ 0x18055F0AC (sub_18055F0AC.c)
 * Callees:
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     sub_18004F710 @ 0x18004F710 (sub_18004F710.c)
 *     sub_18004F79C @ 0x18004F79C (sub_18004F79C.c)
 *     sub_18006B940 @ 0x18006B940 (sub_18006B940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055BFD8 @ 0x18055BFD8 (sub_18055BFD8.c)
 *     sub_18055D1C4 @ 0x18055D1C4 (sub_18055D1C4.c)
 *     sub_18055D248 @ 0x18055D248 (sub_18055D248.c)
 *     sub_18055D2F8 @ 0x18055D2F8 (sub_18055D2F8.c)
 *     sub_18055D380 @ 0x18055D380 (sub_18055D380.c)
 *     sub_18055DD50 @ 0x18055DD50 (sub_18055DD50.c)
 *     sub_18055DDE8 @ 0x18055DDE8 (sub_18055DDE8.c)
 *     sub_18055E2D8 @ 0x18055E2D8 (sub_18055E2D8.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 *     sub_18056A160 @ 0x18056A160 (sub_18056A160.c)
 *     sub_18056A610 @ 0x18056A610 (sub_18056A610.c)
 */

__int64 __fastcall sub_18004DAF0(__int64 a1, HWND a2, unsigned int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  int v7; // ecx
  unsigned int v8; // r14d
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  IUnknown *v21; // rcx
  BOOL v22; // r14d
  int v23; // ebx
  unsigned int v24; // ecx
  __int64 v25; // rax
  HWND v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // r12d
  HWND v31; // rcx
  int v32; // r9d
  unsigned int v33; // r15d
  unsigned int v34; // eax
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // r13
  int v38; // r15d
  int v39; // r9d
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  bool v53; // zf
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  _QWORD *v62; // rsi
  __int64 v63; // rcx
  __int64 v64; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-20h] BYREF

  v7 = *(_DWORD *)(a1 + 296);
  v8 = a4;
  hWnd = a2;
  if ( (v7 & 0x40000) != 0 )
    return 2147500037LL;
  v9 = 0;
  if ( !a2 )
    return 2147746052LL;
  v10 = 0x11D0959E5C9F0A12LL - *(_QWORD *)a2;
  if ( *(_QWORD *)a2 == 0x11D0959E5C9F0A12LL )
    v10 = 0x362608C9A000A4A3LL - *((_QWORD *)a2 + 1);
  if ( !v10 )
  {
    if ( a3 == 1 )
    {
      if ( !a6 )
        return 0LL;
      *(_WORD *)a6 = 3;
      if ( (*(_BYTE *)(a1 + 296) & 1) != 0 )
      {
        v22 = 1;
      }
      else
      {
        v21 = *(IUnknown **)(a1 - 32);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(v21, &SID_SMenuPopup, &stru_1806328A0, &ppvOut) < 0 )
        {
LABEL_34:
          if ( (*(_WORD *)(a1 + 298) & 1) == ((*(_DWORD *)(a6 + 8) & 0xFFFFFFFD) == 0) )
            return 0LL;
LABEL_35:
          if ( (*(_DWORD *)(a1 + 296) & 0x10000) != 0 )
          {
            if ( (int)sub_18006B940(a1 - 24, &hWnd) < 0
              || (v23 = GetSystemMetrics(40) != 0, (GetWindowLongW(hWnd, -20) & 0x400000) == v23) )
            {
              v9 = 2;
            }
            *(_DWORD *)(a6 + 8) = v9;
          }
          else
          {
            *(_DWORD *)(a6 + 8) = 3;
          }
          return 0LL;
        }
        v22 = (int)IUnknown_Exec(ppvOut, hWnd, 1LL, v8, a5, a6) < 0;
        (*(void (**)(void))(*(_QWORD *)ppvOut + 16LL))();
      }
      if ( v22 )
        goto LABEL_35;
      goto LABEL_34;
    }
    return 2147746052LL;
  }
  v11 = 0x11D0B8075B4DAE26LL - *(_QWORD *)a2;
  if ( *(_QWORD *)a2 == 0x11D0B8075B4DAE26LL )
    v11 = 0x7219D94FC0001598LL - *((_QWORD *)a2 + 1);
  if ( v11 )
    return 2147746052LL;
  if ( a3 > 0x10000000 )
    return 0LL;
  if ( a3 == 0x10000000 )
  {
    sub_18055D380(a1 + 72, 0LL, 1LL);
    return 0LL;
  }
  if ( a3 <= 0x10 )
  {
    if ( a3 == 16 )
    {
      v43 = *(_QWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 268) = a4;
      if ( v43 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v43 + 72LL))(v43, a4, 1LL);
      v44 = *(_QWORD *)(a1 + 184);
      if ( v44 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v44 + 72LL))(v44, v8, 1LL);
      return 0LL;
    }
    v12 = a3 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        v42 = sub_18004E270();
        sub_18055DDE8(v42);
        return 0LL;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v16 = v14 - 2;
        if ( !v16 )
        {
          if ( a5 && *(_WORD *)a5 == 3 )
          {
            v36 = *(_DWORD *)(a5 + 8);
            *(_DWORD *)(a1 + 296) = v7 | 0x1000000;
            *(_DWORD *)(a1 + 108) = v36;
          }
          v37 = *(_QWORD *)(a1 + 176);
          if ( v37 )
          {
            if ( a4 == -1 )
            {
              sub_18004F66C(a1 - 40, 0LL);
            }
            else
            {
              v38 = 1;
              if ( a4 == -2 )
                v37 = *(_QWORD *)(a1 + 184);
              sub_18004F66C(a1 - 40, v37);
              LODWORD(lParam) = 0;
              sub_18056A610(*(_QWORD *)(a1 + 192), 1, v8, v39, lParam);
              v40 = *(_QWORD *)(a1 + 192);
              if ( v40 )
              {
                if ( v8 == -2 )
                {
                  v38 = 0;
                  v41 = SendMessageW(*(HWND *)(v37 + 16), 0x418u, 0LL, 0LL);
                  v40 = *(_QWORD *)(a1 + 192);
                  v8 = v41 - 1;
                }
                NotifyWinEvent(0x8005u, *(HWND *)(v40 + 16), -4, (v38 << 31) | (v8 + 1));
              }
            }
          }
          return 0LL;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          if ( !a5 )
            return 0LL;
          if ( *(_WORD *)a5 != 3 )
            return 0LL;
          v27 = *(_QWORD *)(a1 + 184);
          if ( v27 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 56LL))(v27) )
              return 0LL;
          }
          v28 = *(_QWORD *)(a1 + 176);
          if ( v28 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 56LL))(v28) )
              return 0LL;
          }
          if ( !*(_QWORD *)(a1 + 192) )
            sub_18004F66C(a1 - 40, *(_QWORD *)(a1 + 176));
          if ( (*(_DWORD *)(a1 + 296) & 0x20000) == 0 )
            return 0LL;
          v29 = *(_QWORD *)(a1 + 192);
          if ( !v29 )
            return 0LL;
          v30 = *(_DWORD *)(a5 + 8);
          v31 = *(HWND *)(v29 + 16);
          if ( (v8 & 4) != 0 )
          {
            v33 = sub_180569B90(v31, v30);
          }
          else
          {
            v34 = SendMessageW(v31, 0x419u, *(int *)(a5 + 8), 0LL);
            v33 = *(_DWORD *)(a5 + 8);
            v30 = v34;
          }
          if ( (v8 & 1) != 0 )
          {
            LODWORD(lParam) = 0;
            sub_18056A610(*(_QWORD *)(a1 + 192), 1, v30, v32, lParam);
            v35 = *(_QWORD *)(a1 + 192);
            if ( !v35 )
              return 0LL;
            NotifyWinEvent(0x8005u, *(HWND *)(v35 + 16), -4, (v30 + 1) | 0x80000000);
          }
          sub_18056A160(*(_QWORD *)(a1 + 192), v33, v8 & 2);
          return 0LL;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          *(_DWORD *)(a1 + 296) = v7 & 0xFFFFEFFF;
          v25 = sub_18055D1C4(*(_QWORD *)(a1 + 232), 0LL);
          v26 = (HWND)v25;
          if ( v25 && !(unsigned int)sub_18055D248(v25) )
            SetWindowPos(v26, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
          return 0LL;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              if ( a6 )
              {
                *(_WORD *)a6 = 11;
                *(_WORD *)(a6 + 8) = -((*(_DWORD *)(a1 + 296) & 0x10000) != 0);
              }
            }
            return 0LL;
          }
          v24 = v7 & 0xFFFFEFFF;
        }
        else
        {
          v24 = v7 | 0x1000;
        }
        *(_DWORD *)(a1 + 296) = v24;
      }
      else
      {
        *(_DWORD *)(a1 + 296) = v7 & 0xFFFFFDFF | (a4 != 0 ? 0x200 : 0);
      }
      return 0LL;
    }
    if ( a6 )
    {
      if ( *(_QWORD *)(a1 + 240) )
      {
        *(_WORD *)a6 = 13;
        sub_18055DD50(*(_QWORD *)(a1 + 240), &iid, a6 + 8);
        return 0LL;
      }
      return 2147500037LL;
    }
    return 2147942487LL;
  }
  v45 = a3 - 17;
  if ( !v45 )
  {
    if ( a5 && *(_WORD *)a5 == 13 && *(_QWORD *)(a5 + 8) )
    {
      v62 = (_QWORD *)(a1 + 240);
      sub_18055BFD8(a1 + 240);
      (***(void (__fastcall ****)(_QWORD, __int64 *, __int64))(a5 + 8))(*(_QWORD *)(a5 + 8), &qword_180676BF0, a1 + 240);
      v63 = *(_QWORD *)(a1 + 160);
      *(_DWORD *)(a1 + 296) |= 0x80000u;
      if ( v63 )
        sub_18004F79C(v63, *v62);
      v64 = *(_QWORD *)(a1 + 168);
      if ( v64 )
        sub_18004F79C(v64, *v62);
      return 0LL;
    }
    return 2147942487LL;
  }
  v46 = v45 - 1;
  if ( !v46 )
  {
    if ( a5 && *(_WORD *)a5 == 0x4000 && (v7 & 1) == 0 )
      *(_QWORD *)(a1 + 232) = *(_QWORD *)(a5 + 8);
    return 0LL;
  }
  v47 = v46 - 1;
  if ( v47 )
  {
    v48 = v47 - 1;
    if ( !v48 )
    {
      v60 = *(_QWORD *)(a1 + 168);
      if ( v60 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v60 + 232LL))(v60, 1LL);
      v61 = *(_QWORD *)(a1 + 160);
      if ( v61 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v61 + 232LL))(v61, 1LL);
      return 0LL;
    }
    v49 = v48 - 1;
    if ( !v49 )
    {
      v59 = *(_QWORD *)(a1 + 232);
      if ( v59 )
        *(_DWORD *)(v59 + 12) = 1;
      return 0LL;
    }
    v50 = v49 - 1;
    if ( !v50 )
    {
      v58 = *(_QWORD *)(a1 + 232);
      if ( v58 && (*(_BYTE *)(v58 + 72) & 2) == 0 )
        sub_18055E2D8(a1 - 40, 1LL);
      return 0LL;
    }
    v51 = v50 - 1;
    if ( !v51 )
    {
      if ( (v7 & 0x20000) != 0 )
      {
        if ( IUnknown_QueryService(*(IUnknown **)(a1 - 32), &SID_SMenuPopup, &stru_1806328A0, &ppvOut) >= 0 )
        {
          hWnd = 0LL;
          (*(void (__fastcall **)(void *, HWND *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 64LL))(
            ppvOut,
            &hWnd,
            0LL,
            v8 != 0 ? 100 : 36);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        if ( (*(_BYTE *)(a1 + 296) & 0x10) != 0 && *(_QWORD *)(a1 + 192) )
          IUnknown_QueryServiceExec(*(_QWORD *)(a1 + 272), &SID_SMenuBandChild, &stru_18061A678, 23LL, v8, 0LL, 0LL);
        if ( *(_QWORD *)(a1 + 232) )
          sub_18004F710();
      }
      return 0LL;
    }
    v52 = v51 - 1;
    if ( v52 )
    {
      v53 = v52 == 1;
      goto LABEL_94;
    }
    v55 = *(_QWORD *)(a1 + 176);
    if ( !v55 || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v55 + 32LL))(v55, *(_QWORD *)(a5 + 8)) )
    {
      v57 = *(_QWORD *)(a1 + 184);
      if ( !v57 || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v57 + 32LL))(v57, *(_QWORD *)(a5 + 8)) )
        goto LABEL_105;
      v56 = *(_QWORD *)(a1 + 184);
    }
    else
    {
      v56 = *(_QWORD *)(a1 + 176);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v56 + 112LL))(v56, v8);
LABEL_105:
    sub_18055D2F8(*(_QWORD *)(a1 - 32), 0LL);
    return 0LL;
  }
  v53 = (v7 & 0x10) == 0;
LABEL_94:
  if ( !v53 )
    return 0LL;
  v54 = *(_QWORD *)(a1 + 192);
  if ( v54 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v54 + 56LL))(v54) )
      return 0LL;
  }
  return 1LL;
}
