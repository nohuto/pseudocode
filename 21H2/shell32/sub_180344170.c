/*
 * XREFs of sub_180344170 @ 0x180344170
 * Callers:
 *     sub_180342590 @ 0x180342590 (sub_180342590.c)
 *     sub_180342600 @ 0x180342600 (sub_180342600.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

void __fastcall sub_180344170(__int64 a1)
{
  SHORT KeyState; // ax
  HINSTANCE v3; // rcx
  WCHAR *v4; // r8
  UINT v5; // edx
  int v6; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[526]; // [rsp+24h] [rbp-434h] BYREF

  if ( *(_DWORD *)(a1 + 64) && *(_QWORD *)(a1 + 56) )
  {
    memset(Buffer, 0, 0x410uLL);
    KeyState = GetKeyState(16);
    v3 = hInstance;
    v4 = Buffer;
    if ( KeyState < 0 )
    {
      v6 = 7;
      v5 = 4147;
    }
    else
    {
      v6 = 2;
      LoadStringW(hInstance, 0xC2D1u, Buffer, 260);
      v3 = hInstance;
      v4 = &Buffer[260];
      v5 = 8964;
    }
    LoadStringW(v3, v5, v4, 260);
    sub_180005BB0(*(__int64 **)(a1 + 56), word_180701B94, &v6, 0x414u);
  }
}
