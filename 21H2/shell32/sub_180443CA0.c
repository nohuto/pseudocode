/*
 * XREFs of sub_180443CA0 @ 0x180443CA0
 * Callers:
 *     sub_1804435BC @ 0x1804435BC (sub_1804435BC.c)
 * Callees:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 *     sub_180443A8C @ 0x180443A8C (sub_180443A8C.c)
 *     sub_180443F20 @ 0x180443F20 (sub_180443F20.c)
 *     sub_180443F9C @ 0x180443F9C (sub_180443F9C.c)
 *     sub_180444018 @ 0x180444018 (sub_180444018.c)
 */

__int64 __fastcall sub_180443CA0(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  HWND v4; // rcx
  __int64 v5; // rcx
  int v6; // edx
  int v8; // [rsp+28h] [rbp-20h]
  DirectUI::Element *v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 368);
  v2 = 0;
  v4 = *(HWND *)(a1 + 256);
  if ( *(_DWORD *)(v1 + 20) <= 1u )
    sub_180443F9C(v4);
  else
    sub_180444018(v4);
  v9 = 0LL;
  v5 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)(a1 + 344) != 2 )
  {
    sub_180443F20(v5, L"txtInstruction", 17035LL);
    sub_180443F20(*(_QWORD *)(a1 + 272), L"txtDescription", 17036LL);
    if ( !*(_BYTE *)(a1 + 349) )
      goto LABEL_13;
    v6 = 9;
    goto LABEL_11;
  }
  if ( *(_BYTE *)(a1 + 348) )
  {
    sub_180443F20(v5, L"txtInstruction", 17033LL);
    sub_180443F20(*(_QWORD *)(a1 + 272), L"txtDescription", 17034LL);
    goto LABEL_13;
  }
  sub_180443F20(v5, L"txtInstruction", 17031LL);
  sub_180443F20(*(_QWORD *)(a1 + 272), L"txtDescription", 17032LL);
  if ( *(_BYTE *)(a1 + 349) )
  {
    v6 = 8;
LABEL_11:
    v2 = sub_1804414A0(*(_QWORD *)(a1 + 264), v6, -1, *(_QWORD *)(a1 + 376), *(_QWORD *)(a1 + 288), v8, &v9);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 288), v9);
  }
LABEL_13:
  if ( *(_BYTE *)(a1 + 350) )
  {
    v2 = sub_1804414A0(*(_QWORD *)(a1 + 264), 10, -1, *(_QWORD *)(a1 + 376), *(_QWORD *)(a1 + 288), v8, &v9);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 288), v9);
  }
  if ( (unsigned int)sub_180443A8C(a1) )
    DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 320), &pszStart);
  return (unsigned int)v2;
}
