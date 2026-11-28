/*
 * XREFs of sub_1803F039C @ 0x1803F039C
 * Callers:
 *     sub_1803EFC0C @ 0x1803EFC0C (sub_1803EFC0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EFEF4 @ 0x1803EFEF4 (sub_1803EFEF4.c)
 *     sub_1803F08C8 @ 0x1803F08C8 (sub_1803F08C8.c)
 *     sub_1803F0A3C @ 0x1803F0A3C (sub_1803F0A3C.c)
 *     sub_1803F0A88 @ 0x1803F0A88 (sub_1803F0A88.c)
 */

int __fastcall sub_1803F039C(__int64 a1, HWND a2, LONG a3, LONG a4)
{
  int result; // eax
  bool v8; // zf
  unsigned int v9; // eax
  int v10; // ecx
  __int64 v11; // rcx
  POINT pt; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  result = GetClientRect(a2, &Rect);
  v8 = *(_DWORD *)(a1 + 264) == 0;
  pt.x = a3;
  pt.y = a4;
  if ( !v8 )
  {
    ReleaseCapture();
    result = PtInRect(&Rect, pt);
    if ( result )
    {
      if ( (*(_BYTE *)(a1 + 232) & 2) == 0 )
      {
        if ( (*(_BYTE *)(a1 + 284) & 6) != 0 )
        {
          v9 = sub_1803EFEF4(a1, a3);
          v10 = 5;
          if ( v9 <= 5 )
            v10 = v9;
          pt.x = dword_180662E08[v10];
          sub_1803F0A88(a1, &pt);
          result = sub_1803F0A3C(a1, &pt);
          if ( !result )
          {
            v11 = *(_QWORD *)(a1 + 88);
            result = *(_DWORD *)(a1 + 248);
            *(_DWORD *)(a1 + 252) = result;
            if ( v11 )
              return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
          }
        }
        else
        {
          return sub_1803F08C8(a1, 6LL, 6LL);
        }
      }
    }
  }
  return result;
}
