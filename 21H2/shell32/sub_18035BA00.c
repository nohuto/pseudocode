/*
 * XREFs of sub_18035BA00 @ 0x18035BA00
 * Callers:
 *     sub_18035B26C @ 0x18035B26C (sub_18035B26C.c)
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180359FC8 @ 0x180359FC8 (sub_180359FC8.c)
 *     sub_18035A680 @ 0x18035A680 (sub_18035A680.c)
 *     sub_18035A93C @ 0x18035A93C (sub_18035A93C.c)
 *     sub_18035C1A4 @ 0x18035C1A4 (sub_18035C1A4.c)
 */

__int64 __fastcall sub_18035BA00(__int64 a1)
{
  HWND v2; // rcx
  int v3; // ebx
  int v4; // esi
  HWND v5; // rcx
  HWND v6; // rcx
  HWND v7; // rcx
  HWND v8; // rcx
  int v9; // ebx
  __int16 SystemMetrics; // ax
  HWND v11; // rcx
  __int16 v12; // si
  LPARAM v13; // r9
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *lParam[12]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = *(HWND *)(a1 + 88);
  if ( v2 )
  {
    v3 = 0;
    v4 = SendMessageW(v2, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      do
      {
        memset(&lParam[1], 0, 0x50uLL);
        v5 = *(HWND *)(a1 + 88);
        HIDWORD(lParam[0]) = v3;
        LODWORD(lParam[0]) = 4;
        if ( (unsigned int)SendMessageW(v5, 0x104Bu, 0LL, (LPARAM)lParam) )
        {
          sub_180359FC8(lParam[5]);
          v6 = *(HWND *)(a1 + 88);
          lParam[5] = 0LL;
          SendMessageW(v6, 0x104Cu, 0LL, (LPARAM)lParam);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
  SendMessageW(*(HWND *)(a1 + 88), 0x1009u, 0LL, 0LL);
  LoadStringW(hInstance, 0x4094u, Buffer, 260);
  sub_18035A93C(a1, (LPARAM)Buffer);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 56LL))(*(_QWORD *)(a1 + 64), a1 + 72);
  if ( (*(int (__fastcall **)(_QWORD, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 64) + 32LL))(
         *(_QWORD *)(a1 + 64),
         64LL,
         &unk_18065DD98,
         &v15) >= 0 )
  {
    if ( (int)sub_18035A680(a1, v15) >= 0 && !(unsigned int)SendMessageW(*(HWND *)(a1 + 88), 0x1004u, 0LL, 0LL) )
      SendMessageW(*(HWND *)(a1 + 88), 0x109Du, 0LL, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v7 = *(HWND *)(a1 + 88);
  LODWORD(lParam[2]) = 3;
  HIDWORD(lParam[1]) = 3;
  SendMessageW(v7, 0x102Bu, 0LL, (LPARAM)lParam);
  if ( (unsigned int)SendMessageW(*(HWND *)(a1 + 88), 0x1004u, 0LL, 0LL) )
  {
    SendMessageW(*(HWND *)(a1 + 88), 0x101Eu, 0LL, 65534LL);
    if ( GetClientRect(*(HWND *)(a1 + 88), &Rect)
      && (v8 = *(HWND *)(a1 + 88), LODWORD(lParam[0]) = 2, (unsigned int)SendMessageW(v8, 0x105Fu, 0LL, (LPARAM)lParam)) )
    {
      v9 = Rect.right / 2;
      SystemMetrics = GetSystemMetrics(2);
      v11 = *(HWND *)(a1 + 88);
      v12 = SystemMetrics;
      if ( SLODWORD(lParam[1]) <= v9 )
      {
        v13 = (unsigned __int16)(LOWORD(Rect.right) - SystemMetrics - LOWORD(lParam[1]));
LABEL_20:
        SendMessageW(v11, 0x101Eu, 1uLL, v13);
        return 0LL;
      }
      SendMessageW(v11, 0x101Eu, 0LL, (unsigned __int16)v9);
      v13 = (unsigned __int16)(v9 - v12);
    }
    else
    {
      v13 = 65534LL;
    }
    v11 = *(HWND *)(a1 + 88);
    goto LABEL_20;
  }
  sub_18035C1A4(a1, (0x408400000001LL - (unsigned __int64)*(unsigned int *)(a1 + 72)) >> 32);
  return 0LL;
}
