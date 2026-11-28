/*
 * XREFs of sub_1804A565C @ 0x1804A565C
 * Callers:
 *     sub_1804A5FAC @ 0x1804A5FAC (sub_1804A5FAC.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A54E8 @ 0x1804A54E8 (sub_1804A54E8.c)
 */

__int64 __fastcall sub_1804A565C(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  struct DirectUI::IElementListener *v6; // rbx
  int v7; // edi

  v6 = (struct DirectUI::IElementListener *)sub_180114470(0x20uLL);
  if ( v6 )
  {
    *(_QWORD *)v6 = &off_1805EE860;
    *((_QWORD *)v6 + 1) = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *((_QWORD *)v6 + 2) = a3;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = DirectUI::Element::AddListener(a1, v6);
    if ( v7 < 0 )
      sub_1804A54E8((void (__fastcall ****)(_QWORD))v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
