/*
 * XREFs of sub_18042CEA0 @ 0x18042CEA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18042D1C0 @ 0x18042D1C0 (sub_18042D1C0.c)
 *     sub_18043A8C8 @ 0x18043A8C8 (sub_18043A8C8.c)
 */

void __fastcall sub_18042CEA0(DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rcx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_DWORD *)(a2 + 16) && !*(_DWORD *)(a2 + 20) )
  {
    v4 = *((_QWORD *)a1 + 32);
    if ( v4 )
    {
      sub_18043A8C8(v4, a2, &rc);
      if ( PtInRect(&rc, *(POINT *)(a2 + 32)) )
        sub_18042D1C0(a1, 5LL, 0LL);
    }
  }
  DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
