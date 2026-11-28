/*
 * XREFs of sub_18055D510 @ 0x18055D510
 * Callers:
 *     sub_180055270 @ 0x180055270 (sub_180055270.c)
 * Callees:
 *     sub_18004D8D0 @ 0x18004D8D0 (sub_18004D8D0.c)
 *     sub_18004E068 @ 0x18004E068 (sub_18004E068.c)
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004F73C @ 0x18004F73C (sub_18004F73C.c)
 *     sub_180055340 @ 0x180055340 (sub_180055340.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055F308 @ 0x18055F308 (sub_18055F308.c)
 *     sub_18055F528 @ 0x18055F528 (sub_18055F528.c)
 *     sub_18055F7D4 @ 0x18055F7D4 (sub_18055F7D4.c)
 */

__int64 __fastcall sub_18055D510(__int64 a1, const MSG *a2)
{
  int v4; // ecx
  unsigned int v5; // edi
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  void *v13; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-20h] BYREF

  v4 = *(_DWORD *)(a1 + 232);
  v5 = 1;
  if ( (v4 & 0x20000) == 0 )
    goto LABEL_41;
  switch ( a2->message )
  {
    case 0x7Bu:
      if ( (v4 & 2) != 0 && (int)sub_18004D8D0(a1 - 56, &SID_SMenuBandBottomSelected, &stru_180621718, &v13) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, _QWORD, WPARAM, LPARAM, _BYTE *))(*(_QWORD *)v13 + 24LL))(
          v13,
          0xFFFFLL,
          a2->message,
          a2->wParam,
          a2->lParam,
          v14);
        v5 = 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      goto LABEL_41;
    case 0x100u:
LABEL_28:
      if ( (v4 & 2) != 0 )
      {
        if ( a2->wParam != 9 )
        {
          TranslateMessage(a2);
          DispatchMessageW(a2);
        }
        v5 = 0;
      }
      else if ( a2->wParam == 18 )
      {
        v10 = *(_QWORD *)(a1 + 168);
        if ( v10 )
          *(_DWORD *)(v10 + 12) = 0;
        v11 = *(_QWORD *)(a1 + 112);
        if ( v11 )
          sub_18004F73C(v11);
        sub_18055F308(a1 - 104, 2LL);
      }
      goto LABEL_41;
    case 0x101u:
      v4 &= ~0x400000u;
      *(_DWORD *)(a1 + 232) = v4;
      goto LABEL_28;
    case 0x102u:
      goto LABEL_28;
  }
  if ( a2->message != 260 )
  {
    if ( a2->message != 261 )
    {
      if ( a2->message == 262 )
      {
        if ( (*((_BYTE *)sub_18004E270() + 520) & 0x10) != 0 )
          v5 = sub_18055F528(a1 - 104, a2, 1LL) != 0;
      }
      else
      {
        v6 = *(_QWORD *)(a1 + 168);
        if ( v6 && !*(_QWORD *)(v6 + 32) )
          v5 = sub_180055340(a1 - 104, (__int64)a2);
      }
      goto LABEL_41;
    }
    if ( a2->wParam == 18 && (unsigned int)sub_18004E068(a1 - 104) && (*(_BYTE *)(a1 + 236) & 1) != 0 )
    {
      sub_18055F308(a1 - 104, 2LL);
      sub_18055F7D4(a1 - 104, 0LL, 0LL, 1LL);
      v7 = *(_DWORD *)(a1 + 232);
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 232);
      if ( (v7 & 2) == 0 )
      {
LABEL_20:
        *(_DWORD *)(a1 + 232) = v7 & 0xFFBFFFFF;
        goto LABEL_41;
      }
    }
    v5 = 0;
    goto LABEL_20;
  }
  if ( (a2->lParam & 0x40000000) == 0 )
  {
    SendMessageW(*(HWND *)(a1 + 72), 0x127u, 0x20002uLL, 0LL);
    if ( (*(_BYTE *)(a1 + 232) & 2) != 0 )
      return v5;
    if ( a2->wParam == 18 )
    {
      v8 = *(_QWORD *)(a1 + 168);
      if ( v8 )
      {
        *(_DWORD *)(v8 + 12) = 1;
        v9 = *(_QWORD *)(a1 + 112);
        if ( v9 )
          sub_18004F73C(v9);
      }
    }
  }
LABEL_41:
  if ( (*(_BYTE *)(a1 + 232) & 2) == 0 && v5 )
    return (unsigned int)-2147467259;
  return v5;
}
