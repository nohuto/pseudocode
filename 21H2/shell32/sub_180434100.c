/*
 * XREFs of sub_180434100 @ 0x180434100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18043485C @ 0x18043485C (sub_18043485C.c)
 */

void __fastcall sub_180434100(DirectUI::Element *a1, __int64 a2)
{
  int v4; // eax
  UINT v5; // edx
  int v6; // eax
  HINSTANCE v7; // rcx
  WCHAR Buffer[104]; // [rsp+20h] [rbp-A78h] BYREF
  _BYTE v9[400]; // [rsp+F0h] [rbp-9A8h] BYREF
  WCHAR v10[1024]; // [rsp+280h] [rbp-818h] BYREF

  if ( *(_UNKNOWN **)(a2 + 8) == off_1806FF608 )
  {
    v4 = *(_DWORD *)(a2 + 32);
    v10[0] = 0;
    switch ( v4 )
    {
      case -2147217664:
        v5 = 38247;
        break;
      case -2147217663:
        v5 = 38249;
        break;
      case -2147217662:
        v6 = sub_18043485C(a2 + 36, v9);
        v7 = hInstance;
        if ( v6 >= 0 )
        {
          if ( LoadStringW(hInstance, 0x9568u, Buffer, 100) )
            sub_180093F10((char *)v10, 1024LL, (const char *)Buffer, v9);
          goto LABEL_15;
        }
        v5 = 38249;
        goto LABEL_14;
      case -2147217661:
        v5 = 38250;
        break;
      default:
LABEL_15:
        sub_180021C14((__int64)a1, 3, (__int64)v10, *(_DWORD *)(a2 + 32));
        *(_BYTE *)(a2 + 16) = 1;
        return;
    }
    v7 = hInstance;
LABEL_14:
    LoadStringW(v7, v5, v10, 1024);
    goto LABEL_15;
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
