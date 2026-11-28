/*
 * XREFs of sub_1803368F8 @ 0x1803368F8
 * Callers:
 *     sub_180329A50 @ 0x180329A50 (sub_180329A50.c)
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_18032C924 @ 0x18032C924 (sub_18032C924.c)
 */

char __fastcall sub_1803368F8(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v5) )
    {
      sub_18032C924(*(_QWORD *)(a1 + 176));
      return 1;
    }
  }
  return v2;
}
