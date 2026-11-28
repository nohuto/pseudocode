/*
 * XREFs of sub_18034B300 @ 0x18034B300
 * Callers:
 *     sub_18034C06C @ 0x18034C06C (sub_18034C06C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034AF18 @ 0x18034AF18 (sub_18034AF18.c)
 */

__int64 __fastcall sub_18034B300(unsigned __int64 a1, DirectUI::Element *a2)
{
  DirectUI::Element **v2; // rsi
  DirectUI::Element *v4; // rbx
  unsigned int v6; // r14d
  DirectUI::Element *v7; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = (DirectUI::Element **)(a1 + 16);
  v4 = *(DirectUI::Element **)(a1 + 16);
  v6 = -2147467259;
  sub_18034AF18((DirectUI::Element **)(a1 + 16));
  *v2 = a2;
  DirectUI::Element::AddRef(a2);
  if ( v4 != a2 )
  {
    v7 = *v2;
    *(_BYTE *)(a1 + 24) = 0;
    DirectUI::Element::AddListener(
      v7,
      (struct DirectUI::IElementListener *)((a1 + 8) & ((unsigned __int128)-(__int128)a1 >> 64)));
  }
  DisplayNode = DirectUI::Element::GetDisplayNode(*v2);
  if ( DisplayNode && (unsigned int)GetGadgetAnimation(DisplayNode, 1LL, &unk_18065D958, &v10) )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v10 + 48LL))(v10, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return 0;
  }
  return v6;
}
