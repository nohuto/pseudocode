/*
 * XREFs of sub_18001B900 @ 0x18001B900
 * Callers:
 *     sub_18001B850 @ 0x18001B850 (sub_18001B850.c)
 *     sub_1801E7CF0 @ 0x1801E7CF0 (sub_1801E7CF0.c)
 * Callees:
 *     sub_18001B9C8 @ 0x18001B9C8 (sub_18001B9C8.c)
 *     sub_18001BA34 @ 0x18001BA34 (sub_18001BA34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001B900(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v4; // edi
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v4 = sub_18001BA34();
  if ( v4 >= 0 )
  {
    v4 = sub_18001B9C8(*a3);
    if ( v4 < 0 )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else
    {
      LoadStringW(hInstance, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccessible(*a3, 1);
      DirectUI::Element::SetAccName(*a3, Buffer);
      DirectUI::Element::SetAccRole(*a3, 35);
    }
  }
  return (unsigned int)v4;
}
