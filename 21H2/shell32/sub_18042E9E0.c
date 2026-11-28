/*
 * XREFs of sub_18042E9E0 @ 0x18042E9E0
 * Callers:
 *     sub_18042D730 @ 0x18042D730 (sub_18042D730.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042D4A4 @ 0x18042D4A4 (sub_18042D4A4.c)
 *     sub_18042DDEC @ 0x18042DDEC (sub_18042DDEC.c)
 *     sub_18042EB58 @ 0x18042EB58 (sub_18042EB58.c)
 */

__int64 __fastcall sub_18042E9E0(
        __int64 a1,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        __int64 a5,
        DirectUI::DUIXmlParser *a6)
{
  int v6; // esi
  unsigned int v8; // edi
  BOOL v10; // eax
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v12; // rax
  struct DirectUI::Element *v13; // r9
  struct DirectUI::Element *v15; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  v8 = a3;
  if ( !a2
    || (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96), a3, v16) < 0 )
  {
    goto LABEL_12;
  }
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, struct DirectUI::Element **))(**(_QWORD **)(a1 + 80) + 72LL))(
         *(_QWORD *)(a1 + 80),
         v16,
         &pvar,
         &v15) >= 0 )
  {
    v10 = (_DWORD)v15 == 3 || *(_DWORD *)(a1 + 116) == 1;
    if ( (int)sub_18042EB58(a1, v16, &pvar, a4, a5, v10, a6) >= 0 )
      v6 = 1;
    PropVariantClear(&pvar);
  }
  ++v8;
  if ( !v6 )
  {
LABEL_12:
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 144));
    v12 = (DirectUI::Element *)sub_18042D4A4((__int64)Parent);
    if ( !sub_18042DDEC(v12) )
    {
      v13 = *(struct DirectUI::Element **)(a1 + 144);
      v15 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v13, 0LL, &v15) >= 0 )
        DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 144), v15);
    }
  }
  return v8;
}
