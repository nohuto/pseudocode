/*
 * XREFs of sub_1804A5FAC @ 0x1804A5FAC
 * Callers:
 *     sub_1804A5740 @ 0x1804A5740 (sub_1804A5740.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A565C @ 0x1804A565C (sub_1804A565C.c)
 *     sub_1804A6398 @ 0x1804A6398 (sub_1804A6398.c)
 */

__int64 __fastcall sub_1804A5FAC(__int64 a1)
{
  int Element; // edi
  int v3; // eax
  DirectUI::Element *v4; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  Element = sub_1800164B0((__int64)&_ImageBase, 35208LL, (__int64)&hMem, *(_QWORD *)(a1 + 64));
  if ( Element >= 0 )
  {
    Element = (*(__int64 (__fastcall **)(_QWORD, HLOCAL))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), hMem);
    if ( Element >= 0 )
    {
      Element = sub_1804A6398(a1, 35210LL);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *(DirectUI::DUIXmlParser **)(a1 + 40),
                    L"main",
                    0LL,
                    0LL,
                    0LL,
                    (struct DirectUI::Element **)(a1 + 48));
        if ( Element >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 344LL))(
                 *(_QWORD *)(a1 + 72),
                 *(_QWORD *)(a1 + 48));
          v4 = *(DirectUI::Element **)(a1 + 48);
          Element = v3;
          if ( v3 < 0 )
          {
            if ( v4 )
            {
              DirectUI::Element::Destroy(v4, 1);
              *(_QWORD *)(a1 + 48) = 0LL;
            }
          }
          else
          {
            Element = sub_1804A565C(v4, a1, *(_QWORD *)(a1 + 24));
          }
        }
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)Element;
}
