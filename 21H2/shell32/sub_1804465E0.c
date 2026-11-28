/*
 * XREFs of sub_1804465E0 @ 0x1804465E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     sub_1800571E8 @ 0x1800571E8 (sub_1800571E8.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_180106A20 @ 0x180106A20 (sub_180106A20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804465E0(__int64 a1)
{
  _QWORD *v2; // rsi
  int v3; // r14d
  unsigned int v4; // edi
  DirectUI::Element *v5; // rbp
  wchar_t **v6; // rbx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_QWORD *)(a1 + 24);
  v3 = sub_1800571E8((_DWORD *)(a1 + 16), (LPVOID *)(a1 + 24), (LPVOID *)(a1 + 32), (_DWORD *)(a1 + 40));
  if ( v3 >= 0 && *v2 )
  {
    v4 = 0;
    v5 = (DirectUI::Element *)(a1 - 224);
    v6 = &off_1805FC820;
    do
    {
      v7 = StrToID(*v6);
      if ( DirectUI::Element::FindDescendent(v5, v7) )
      {
        v10 = 0LL;
        if ( (int)sub_1800164B0((__int64)hInstance, *((unsigned int *)v6 + 2), (__int64)&v10, *v2) >= 0 )
          sub_180106A20(v5, (__int64)*v6, v10, (__int64)hInstance);
        v8 = v10;
        v10 = 0LL;
        sub_1800664A4(v8);
      }
      ++v4;
      v6 += 2;
    }
    while ( v4 < 3 );
  }
  return (unsigned int)v3;
}
