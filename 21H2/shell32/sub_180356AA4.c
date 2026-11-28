/*
 * XREFs of sub_180356AA4 @ 0x180356AA4
 * Callers:
 *     sub_18035692C @ 0x18035692C (sub_18035692C.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180350A38 @ 0x180350A38 (sub_180350A38.c)
 *     sub_180350BD4 @ 0x180350BD4 (sub_180350BD4.c)
 *     sub_180351620 @ 0x180351620 (sub_180351620.c)
 *     sub_1803527E0 @ 0x1803527E0 (sub_1803527E0.c)
 *     sub_180352B90 @ 0x180352B90 (sub_180352B90.c)
 */

__int64 __fastcall sub_180356AA4(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rsi
  int v6; // r14d
  HWND v7; // rcx
  __int64 v8; // rcx
  HLOCAL *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  int v14[8]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v16[10]; // [rsp+60h] [rbp-49h] BYREF
  WPARAM wParam; // [rsp+B0h] [rbp+7h] BYREF
  tagPOINT Point; // [rsp+B8h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+17h] BYREF

  *(_QWORD *)(a2 + 24) = a2 + 32;
  *(_WORD *)(a2 + 32) = 0;
  *(_BYTE *)(a1 + 705) |= 1u;
  GetCursorPos(&Point);
  MapWindowPoints(0LL, *(HWND *)(a1 + 352), &Point, 1u);
  v4 = sub_180352B90(a1, *(_QWORD *)&Point);
  v5 = *(_QWORD *)(a1 + 392);
  v6 = v4;
  *(_DWORD *)(a1 + 688) = v4;
  if ( v5 )
  {
    memset(v16, 0, 0x48uLL);
    LODWORD(v16[0]) = 72;
    HIDWORD(v16[0]) = v6;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)v5 + 48LL))(v5, 4294967294LL, v16, 1LL) >= 0 )
    {
      v7 = *(HWND *)(a1 + 352);
      wParam = 0LL;
      SendMessageW(v7, 0xD6u, (WPARAM)&wParam, SHIDWORD(v16[0]));
      sub_180351620(v8, &v16[6], (int *)v15);
      GetClientRect(*(HWND *)(a1 + 352), &Rect);
      if ( ((int)wParam < Rect.left
         || (int)wParam + LODWORD(v15[0]) > Rect.right
         || SHIDWORD(wParam) < Rect.top
         || HIDWORD(v15[0]) + HIDWORD(wParam) > Rect.bottom)
        && (**(int (__fastcall ***)(_QWORD, __int128 *, __int64 *))v16[3])(v16[3], &xmmword_180635BC0, v15) >= 0 )
      {
        if ( (int)sub_180350A38((__int64)v14, v15[0] + 24) >= 0 )
        {
          v9 = (HLOCAL *)(a1 + 696);
          LocalFree(*v9);
          v12 = -1LL;
          do
            ++v12;
          while ( *(_WORD *)(*(_QWORD *)v14 + 2 * v12) );
          if ( (int)sub_180055704(v11, v10, v14[0], v12, 1LL, (__int64 *)v9) >= 0 )
            *(_QWORD *)(a2 + 24) = *v9;
          sub_180350BD4((__int64)v14);
        }
        sub_1803527E0(v15[0]);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[3] + 16LL))(v16[3]);
    }
  }
  return 0LL;
}
