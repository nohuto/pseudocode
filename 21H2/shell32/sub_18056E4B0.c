/*
 * XREFs of sub_18056E4B0 @ 0x18056E4B0
 * Callers:
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 *     sub_180572064 @ 0x180572064 (sub_180572064.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055D29C @ 0x18055D29C (sub_18055D29C.c)
 *     sub_180570090 @ 0x180570090 (sub_180570090.c)
 *     sub_180570194 @ 0x180570194 (sub_180570194.c)
 *     sub_1805728F4 @ 0x1805728F4 (sub_1805728F4.c)
 *     sub_180572A00 @ 0x180572A00 (sub_180572A00.c)
 *     sub_180572E00 @ 0x180572E00 (sub_180572E00.c)
 */

void __fastcall sub_18056E4B0(__int64 a1, int a2)
{
  __int64 v4; // rbp
  int v5; // eax
  HWND v6; // rcx
  __int64 v7; // rdi
  int v8; // r15d
  WPARAM v9; // r14
  int v10; // ecx
  int v11; // r8d
  unsigned int v12; // eax
  WPARAM v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  HWND v17; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int8 v19; // [rsp+48h] [rbp-40h]
  __int64 v20; // [rsp+50h] [rbp-38h]

  if ( (*(_DWORD *)(a1 + 48) & 0x1000) == 0 || (*(_DWORD *)(a1 + 120) & 0x2000) != 0 )
  {
    v4 = a1 - 376;
    sub_180572A00(a1 - 376);
    sub_1805728F4(v4);
    v5 = SendMessageW(*(HWND *)(a1 - 136), 0x418u, 0LL, 0LL);
    v6 = *(HWND *)(a1 + 16);
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 120) &= ~1u;
    LODWORD(v7) = v5;
    v8 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    if ( (int)v7 > 0 )
    {
      v9 = 0LL;
      v7 = (unsigned int)v7;
      do
      {
        if ( (unsigned int)SendMessageW(*(HWND *)(a1 + 16), 0x417u, v9, (LPARAM)&lParam) )
        {
          LOWORD(v10) = v20;
          v11 = v19;
          v12 = v19;
          if ( v20 )
            v10 = *(_DWORD *)(v20 + 12);
          v13 = SHIDWORD(lParam);
          if ( (v10 & 0x400) != 0 )
          {
            if ( a2 )
              v12 = v19 & 0xF3 | 4;
            else
              v12 = v19 & 0xF3 | 8;
            *(_DWORD *)(a1 + 120) |= 1u;
          }
          else if ( (v10 & 0x80u) == 0 )
          {
            if ( HIDWORD(lParam) != *(_DWORD *)(a1 + 60) )
            {
              v12 = v19 & 0xF3 | 4;
              ++*(_DWORD *)(a1 + 64);
            }
          }
          else
          {
            v12 = v19 & 0xF3 | 8;
          }
          if ( v12 != v11 )
            SendMessageW(*(HWND *)(a1 - 136), 0x411u, v13, v12);
        }
        ++v9;
        --v7;
      }
      while ( v7 );
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x1000) == 0 )
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) ^ (((*(_DWORD *)(a1 + 120) & 1) != 0
                                                                                                ? a2
                                                                                                : 0) << 21)) & 0x200000;
    if ( a2 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
      if ( v14 )
      {
        *(_DWORD *)(v14 + 72) |= 1u;
        sub_18055D29C(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL), 1);
      }
    }
    else
    {
      sub_180570090(v4);
    }
    sub_180570194(v4);
    if ( (*(_BYTE *)(a1 + 120) & 1) != 0 && (v15 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL)) != 0 )
      v16 = *(_DWORD *)(v15 + 72) & 1;
    else
      v16 = 0;
    IUnknown_QueryServiceExec(
      *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL),
      &SID_SMenuPopup,
      &qword_18061A688,
      3LL,
      v16,
      0LL,
      0LL);
    sub_180572E00(v4);
    SendMessageW(*(HWND *)(a1 + 16), 0x448u, v8, 0LL);
    v17 = *(HWND *)(a1 - 144);
    if ( v17 )
      UpdateWindow(v17);
    UpdateWindow(*(HWND *)(a1 - 136));
  }
}
