/*
 * XREFs of sub_180559C20 @ 0x180559C20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180558EF8 @ 0x180558EF8 (sub_180558EF8.c)
 *     sub_180558FC8 @ 0x180558FC8 (sub_180558FC8.c)
 *     sub_1805595A0 @ 0x1805595A0 (sub_1805595A0.c)
 *     sub_180566B80 @ 0x180566B80 (sub_180566B80.c)
 */

__int64 __fastcall sub_180559C20(__int64 a1, HWND a2, unsigned int a3, HDC a4, LPARAM lParam)
{
  __int64 v7; // rbx
  LONG_PTR v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  HDC WindowDC; // rax
  HDC v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rsi
  LPUNKNOWN punk[2]; // [rsp+30h] [rbp-A8h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-98h] BYREF

  v7 = a1;
  if ( a3 <= 0x83 )
  {
    if ( a3 == 131 )
    {
      if ( !*(_DWORD *)(a1 + 216) )
        return sub_180566B80(a1);
      return 0LL;
    }
    if ( a3 == 6 )
    {
      if ( (_WORD)a4 )
      {
        v10 = *(_QWORD *)(a1 + 144);
        if ( !v10 )
          goto LABEL_39;
        v11 = 2LL;
      }
      else
      {
        if ( (*(_BYTE *)(a1 + 192) & 1) == 0 || *(_QWORD *)(a1 + 144) || sub_1805595A0(a1 - 40, (HWND)lParam) )
          goto LABEL_39;
        v10 = v7 + 96;
        v11 = 1LL;
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 72LL))(v10, v11);
      goto LABEL_39;
    }
    if ( a3 != 15 )
    {
      switch ( a3 )
      {
        case 0x16u:
          if ( a4 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 24) + 40LL))(a1 - 24, 0LL);
          break;
        case 0x3Du:
          if ( (_DWORD)lParam == -3
            && (*(int (__fastcall **)(__int64, const GUID *, const IID *, LPUNKNOWN *))(*(_QWORD *)(a1 - 32) + 24LL))(
                 a1 - 32,
                 &SID_SMenuBandChild,
                 &stru_18062AAA0,
                 punk) >= 0 )
          {
            v8 = LresultFromObject(&stru_18061A638, (WPARAM)a4, punk[0]);
            ((void (__fastcall *)(LPUNKNOWN))punk[0]->lpVtbl->Release)(punk[0]);
            return v8;
          }
          break;
        case 0x81u:
          *(_DWORD *)(a1 + 160) = ~(unsigned __int8)((unsigned int)GetWindowLongW(*(HWND *)(a1 + 8), -20) >> 21) & 2;
          break;
      }
      goto LABEL_39;
    }
    if ( !*(_DWORD *)(a1 + 176) )
    {
      BeginPaint(a2, &Paint);
      sub_180558FC8(v7 - 40, a2, Paint.hdc);
      EndPaint(a2, &Paint);
      return 0LL;
    }
LABEL_39:
    a1 = v7;
    return sub_180566B80(a1);
  }
  if ( a3 == 132 )
  {
    v14 = sub_180566B80(a1);
    v15 = v14;
    if ( v14 >= -1 && v14 <= 17 )
    {
      if ( (_DWORD)v14 == -1 )
      {
        return 1LL;
      }
      else if ( (unsigned int)(v14 - 10) <= 7 )
      {
        return 18LL;
      }
    }
    return v15;
  }
  else
  {
    if ( a3 == 133 )
    {
      if ( *(_DWORD *)(a1 + 216) )
        return 0LL;
      if ( (*(_BYTE *)(a1 + 212) & 6) == 0 )
        goto LABEL_39;
      WindowDC = GetWindowDC(a2);
      v13 = WindowDC;
      if ( WindowDC )
      {
        sub_180558EF8(v7 - 40, a2, WindowDC);
        ReleaseDC(a2, v13);
      }
    }
    else
    {
      if ( a3 != 791 )
      {
        if ( a3 == 792 && !*(_DWORD *)(a1 + 176) )
        {
          sub_180558FC8(a1 - 40, a2, a4);
          return 0LL;
        }
        goto LABEL_39;
      }
      if ( (*(_BYTE *)(a1 + 212) & 6) == 0 || (lParam & 2) == 0 )
        goto LABEL_39;
      DefWindowProcW(a2, 0x317u, (WPARAM)a4, lParam);
      sub_180558EF8(v7 - 40, a2, a4);
    }
    return 1LL;
  }
}
