/*
 * XREFs of sub_180445250 @ 0x180445250
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002B340 @ 0x18002B340 (sub_18002B340.c)
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180445180 @ 0x180445180 (sub_180445180.c)
 */

__int64 __fastcall sub_180445250(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  __int64 *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_180445180(a1);
  if ( v3 >= 0 && (int)sub_180030C8C(*(IUnknown **)(a1 - 8), v2, &v7) >= 0 )
  {
    if ( !(unsigned int)sub_18002B340(v7) )
    {
      v4 = StrToID(L"AddFolderButton");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 224), v4);
      if ( Descendent )
        DirectUI::Element::SetEnabled(Descendent, 0);
    }
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  return (unsigned int)v3;
}
