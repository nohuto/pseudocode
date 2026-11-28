/*
 * XREFs of sub_18000538C @ 0x18000538C
 * Callers:
 *     sub_1800051D8 @ 0x1800051D8 (sub_1800051D8.c)
 * Callees:
 *     sub_18000531C @ 0x18000531C (sub_18000531C.c)
 *     sub_1800112EC @ 0x1800112EC (sub_1800112EC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802F36C0 @ 0x1802F36C0 (sub_1802F36C0.c)
 */

UINT __fastcall sub_18000538C(HMENU hMnu, int a2, int a3, int a4)
{
  UINT v7; // edi
  UINT result; // eax
  int v9; // ebp
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  v7 = a2 + (a4 != 0 ? 28699 : 28704);
  result = GetMenuState(hMnu, v7, 0);
  if ( result != -1 )
  {
    v9 = sub_1800112EC(a4 != 0);
    if ( v9 )
    {
      sub_1802F36C0(Buffer, 80LL, 1LL, a4 != 0);
    }
    else
    {
      Buffer[0] = 0;
      LoadStringW(hInstance, a4 != 0 ? 4165 : 4170, Buffer, 80);
    }
    if ( Buffer[0] )
      ModifyMenuW(hMnu, v7, 0, v7, Buffer);
    return sub_18000531C(hMnu, v7, v9, a3, 0LL);
  }
  return result;
}
