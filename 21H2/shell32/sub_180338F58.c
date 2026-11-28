/*
 * XREFs of sub_180338F58 @ 0x180338F58
 * Callers:
 *     sub_18032A0A0 @ 0x18032A0A0 (sub_18032A0A0.c)
 *     sub_18032CBB8 @ 0x18032CBB8 (sub_18032CBB8.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180338F58(DirectUI::Element *a1, const WCHAR *a2, const WCHAR *a3)
{
  const WCHAR *v4; // rdi
  const WCHAR *v5; // rbx
  int v6; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  hMem = 0LL;
  v4 = &pszStart;
  v5 = &pszStart;
  if ( a3 )
    v5 = a3;
  if ( a2 )
    v4 = a2;
  LocalFree(0LL);
  v6 = sub_1800164B0((__int64)hInstance, 33164LL, (__int64)&hMem, v4, v5);
  if ( v6 >= 0 )
    v6 = DirectUI::Element::SetAccName(a1, (const unsigned __int16 *)hMem);
  LocalFree(hMem);
  return (unsigned int)v6;
}
