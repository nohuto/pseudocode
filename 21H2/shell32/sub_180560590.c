/*
 * XREFs of sub_180560590 @ 0x180560590
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180560590(__int64 a1, int a2, POINT *a3, _QWORD *a4, _DWORD *a5)
{
  int v8; // edx
  int v10; // edi
  int v11; // esi
  bool v12; // zf
  LPARAM lParam; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        return 2147942487LL;
      v10 = -32767;
      lParam = 4294934529LL;
      goto LABEL_17;
    }
    v10 = -32767;
    v11 = -32767;
    *a5 = ((*(int *)(a1 + 252) >> 31) & 0xFFFFFFFE) + 2;
    if ( (unsigned int)SendMessageW(*(HWND *)(a1 + 224), 0x451u, (WPARAM)a3, (LPARAM)&lParam) )
      goto LABEL_15;
    if ( (lParam & 0x200000000LL) == 0 )
    {
      v11 = lParam;
      v12 = (_DWORD)lParam == *(_DWORD *)(a1 + 252);
      LODWORD(lParam) = -32767;
      if ( v12 )
        v11 = -32768;
      *a5 = 0;
      goto LABEL_16;
    }
    GetClientRect(*(HWND *)(a1 + 224), &Rect);
    if ( PtInRect(&Rect, *a3) )
    {
LABEL_15:
      v10 = lParam;
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 144LL))(a1 - 16) )
      {
        *a5 = 0;
        v11 = -32765;
      }
      v10 = -1;
      LODWORD(lParam) = -1;
    }
LABEL_16:
    *a4 = v11;
LABEL_17:
    if ( __PAIR64__(HIDWORD(lParam), v10) != *(_QWORD *)(a1 + 244) )
    {
      if ( a3 )
        *(_QWORD *)(a1 + 244) = lParam;
      if ( (*(_BYTE *)(a1 + 352) & 0x20) != 0 || *(int *)(a1 + 252) >= 0 )
        SendMessageW(*(HWND *)(a1 + 224), 0x450u, 0LL, (LPARAM)&lParam);
    }
  }
  return 0LL;
}
