/*
 * XREFs of sub_18043B700 @ 0x18043B700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 */

void __fastcall sub_18043B700(HWND *a1, __int64 a2)
{
  _QWORD *v3; // rcx
  int v5; // eax
  void *v6; // rcx
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  v3 = (_QWORD *)(a2 + 8);
  v5 = *(_DWORD *)(a2 + 20);
  if ( *(_UNKNOWN **)(a2 + 8) != off_1806FF618 || v5 )
  {
    if ( v5 == 4 )
    {
      v7 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
      if ( sub_18001C6E4(v3, &v7) )
      {
        InvalidateRect(a1[51], 0LL, 1);
        *(_BYTE *)(a2 + 16) = 0;
      }
    }
  }
  else
  {
    *v3 = off_1806FF620;
    DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2, 1, 0);
    v6 = *(void **)(a2 + 40);
    if ( v6 )
      CoTaskMemFree(v6);
  }
  DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
