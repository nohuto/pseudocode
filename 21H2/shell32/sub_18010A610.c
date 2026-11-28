/*
 * XREFs of sub_18010A610 @ 0x18010A610
 * Callers:
 *     sub_18010A600 @ 0x18010A600 (sub_18010A600.c)
 * Callees:
 *     sub_18006D6F0 @ 0x18006D6F0 (sub_18006D6F0.c)
 *     sub_18010A6C0 @ 0x18010A6C0 (sub_18010A6C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010A610(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_18010A6C0(0LL, &v6, &v5);
  if ( v2 >= 0 )
  {
    DirectUI::Element::SetID(v5, L"SaveDialogPreviewMetadataInner");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    v2 = sub_18006D6F0((__int64)v5, v3, a1);
    if ( v2 < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)v2;
}
