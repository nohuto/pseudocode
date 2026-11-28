/*
 * XREFs of sub_180449010 @ 0x180449010
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_180448B90 @ 0x180448B90 (sub_180448B90.c)
 *     sub_180448BF0 @ 0x180448BF0 (sub_180448BF0.c)
 *     sub_1804491FC @ 0x1804491FC (sub_1804491FC.c)
 *     sub_180449444 @ 0x180449444 (sub_180449444.c)
 */

void __fastcall sub_180449010(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(char *); // [rsp+38h] [rbp+10h] BYREF

  v8 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v8) )
  {
    v4 = *(_QWORD *)(a1 + 224);
    if ( v4 )
    {
      v5 = sub_180449444(v4, *(unsigned int *)(a1 + 212), a2);
      if ( *(_DWORD *)v5 == 1 )
      {
        v6 = *(_QWORD *)(v5 + 16);
        v8 = *(__int64 (__fastcall **)(char *))v6;
        sub_180448B90((__int64 *)&v8);
        v8 = *(__int64 (__fastcall **)(char *))(v6 + 8);
        sub_180448BF0(v7, &v8);
      }
    }
    *(_BYTE *)(a2 + 16) = 1;
  }
  else if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v8 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v8) )
      sub_1804491FC(a1);
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
