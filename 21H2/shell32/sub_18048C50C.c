/*
 * XREFs of sub_18048C50C @ 0x18048C50C
 * Callers:
 *     sub_18048F14C @ 0x18048F14C (sub_18048F14C.c)
 *     sub_18048F7E0 @ 0x18048F7E0 (sub_18048F7E0.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_180491B48 @ 0x180491B48 (sub_180491B48.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 *     sub_18048B010 @ 0x18048B010 (sub_18048B010.c)
 *     sub_18048D7AC @ 0x18048D7AC (sub_18048D7AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18048C50C(__int64 a1, int a2, int a3, char a4)
{
  const unsigned __int16 *v8; // rdx
  DirectUI::Element *v9; // rbx
  const unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  DirectUI::Element *v13; // [rsp+30h] [rbp-468h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-458h] BYREF
  char v16[528]; // [rsp+250h] [rbp-248h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_18066E498, *(_DWORD *)(a1 + 296));
  *(_DWORD *)(a1 + 296) = a2;
  v13 = *(DirectUI::Element **)(a1 + 200);
  v14 = 0;
  DirectUI::Element::StartDefer(v13, &v14);
  if ( a2 == -1 )
  {
    DirectUI::Element::SetAccName((DirectUI::Element *)a1, &pszStart);
    v8 = L"eltConflictHidden";
    goto LABEL_9;
  }
  memset(Buffer, 0, 0x208uLL);
  if ( sub_180238F30(0x81A9u, Buffer, 0x104u, (unsigned int)(*(_DWORD *)(a1 + 296) + 1), a3) >= 0 )
  {
    DirectUI::Element::SetAccName((DirectUI::Element *)a1, Buffer);
    memset(v16, 0, 0x208uLL);
    if ( (int)sub_180093F10(v16, 260LL, (const char *)L"eltConflict%u", *(unsigned int *)(a1 + 296)) >= 0 )
    {
      v8 = (const unsigned __int16 *)v16;
LABEL_9:
      DirectUI::Element::SetID((DirectUI::Element *)a1, v8);
    }
  }
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 248), &pszStart);
  DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 248), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 256), &pszStart);
  DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 256), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 248), &pszStart);
  DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 248), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 256), &pszStart);
  DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 256), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 264), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 272), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 280), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 288), &pszStart);
  v9 = *(DirectUI::Element **)(a1 + 240);
  v10 = (const unsigned __int16 *)sub_18048B010(*(_QWORD *)(a1 + 200));
  DirectUI::Element::SetContentString(v9, v10);
  LOBYTE(v11) = a4;
  sub_18048D7AC(a1, v11);
  sub_1800D30DC((__int64)&v13);
  return 0LL;
}
