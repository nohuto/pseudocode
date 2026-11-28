/*
 * XREFs of sub_1800660F4 @ 0x1800660F4
 * Callers:
 *     sub_1800660E0 @ 0x1800660E0 (sub_1800660E0.c)
 * Callees:
 *     sub_18006619C @ 0x18006619C (sub_18006619C.c)
 *     sub_18006B5B0 @ 0x18006B5B0 (sub_18006B5B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803D12B4 @ 0x1803D12B4 (sub_1803D12B4.c)
 *     sub_18057BA3C @ 0x18057BA3C (sub_18057BA3C.c)
 *     sub_18057C76C @ 0x18057C76C (sub_18057C76C.c)
 */

__int64 __fastcall sub_1800660F4(__int64 a1)
{
  unsigned int v2; // esi
  bool v3; // bl
  int v5; // eax
  HWND v6; // rcx
  _BYTE v7[528]; // [rsp+30h] [rbp-228h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 10LL, &unk_1806624C8);
  v2 = -2147467259;
  v3 = 0;
  if ( (unsigned __int8)sub_18006619C() )
  {
    v5 = sub_1803D12B4(a1);
    v2 = v5;
    if ( v5 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 11LL, &unk_1806624C8, (unsigned int)v5);
      sub_18006B5B0(a1);
    }
    else
    {
      if ( (int)sub_18057C76C(v7) >= 0 )
        v3 = (unsigned __int8)sub_18057BA3C(v7) != 0;
      v6 = *(HWND *)(a1 + 8);
      *(_BYTE *)(a1 + 44) = v3;
      *(_DWORD *)(a1 + 48) = 3;
      SetCoalescableTimer(v6, 1uLL, 0x2710u, 0LL, 0x3E8u);
    }
  }
  else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
  {
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 12LL, &unk_1806624C8);
  }
  return v2;
}
