/*
 * XREFs of sub_18032E5C4 @ 0x18032E5C4
 * Callers:
 *     sub_180330D98 @ 0x180330D98 (sub_180330D98.c)
 *     sub_180331FF4 @ 0x180331FF4 (sub_180331FF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803345F4 @ 0x1803345F4 (sub_1803345F4.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_180336F38 @ 0x180336F38 (sub_180336F38.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338140 @ 0x180338140 (sub_180338140.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 *     sub_180475EB0 @ 0x180475EB0 (sub_180475EB0.c)
 */

__int64 __fastcall sub_18032E5C4(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Element *v9; // rdi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  __int64 v12; // rcx
  struct DirectUI::Element *v13; // rbx
  __int64 v14; // rcx
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // rcx
  _BYTE v23[4]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+24h] [rbp-14h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  sub_180338840(a1, a2);
  LOBYTE(v4) = 1;
  sub_180337810(a1, v4);
  v5 = *(DirectUI::Element **)(a1 + 152);
  if ( v2 )
  {
    v6 = StrToID(L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = *(DirectUI::Element **)(a1 + 152);
    v9 = Descendent;
    v10 = StrToID(L"eltProgressBarContainer");
    v11 = DirectUI::Element::FindDescendent(v8, v10);
    LOBYTE(v12) = *(_BYTE *)(a1 + 160);
    v13 = v11;
    sub_180475EB0(v12, v9);
    LOBYTE(v14) = *(_BYTE *)(a1 + 160) == 0;
    sub_180475EB0(v14, v13);
    if ( *(_BYTE *)(a1 + 160) )
      sub_180336C54(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
    if ( !*(_BYTE *)(a1 + 536) )
    {
      v15 = *(DirectUI::Element **)(a1 + 152);
      v16 = StrToID(L"eltInterruptPane");
      v17 = DirectUI::Element::FindDescendent(v15, v16);
      DirectUI::Element::DestroyAll(v17, 0);
    }
    if ( *(_BYTE *)(v2 + 17) )
      sub_180338140(a1);
  }
  else
  {
    DirectUI::Element::StartDefer(*(DirectUI::Element **)(a1 + 152), &v24);
    sub_180336F38(a1, v23);
    v18 = *(DirectUI::Element **)(a1 + 152);
    v19 = StrToID(L"eltRegularTile");
    v20 = DirectUI::Element::FindDescendent(v18, v19);
    LOBYTE(v21) = 1;
    sub_180475EB0(v21, v20);
    if ( v23[0] )
      sub_180338140(a1);
    DirectUI::Element::EndDefer(*(DirectUI::Element **)(a1 + 152), v24);
  }
  return sub_1803345F4(a1);
}
