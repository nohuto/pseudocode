/*
 * XREFs of sub_180581920 @ 0x180581920
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_180069AB4 @ 0x180069AB4 (sub_180069AB4.c)
 *     sub_1800EA988 @ 0x1800EA988 (sub_1800EA988.c)
 *     sub_180132DCC @ 0x180132DCC (sub_180132DCC.c)
 *     sub_1802067BC @ 0x1802067BC (sub_1802067BC.c)
 *     sub_1805816B4 @ 0x1805816B4 (sub_1805816B4.c)
 *     sub_180581B00 @ 0x180581B00 (sub_180581B00.c)
 *     sub_180581C80 @ 0x180581C80 (sub_180581C80.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180581920(DirectUI::Element *a1, __int64 a2)
{
  const unsigned __int16 *v4; // rax
  _QWORD v5[2]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v6[3]; // [rsp+38h] [rbp-48h] BYREF
  __int16 v7; // [rsp+50h] [rbp-30h]
  __int64 (__fastcall **v8)(_QWORD, __int64); // [rsp+58h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-14h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]
  __int64 (__fastcall *v12)(char *); // [rsp+A8h] [rbp+28h] BYREF
  DirectUI::Element *v13; // [rsp+B0h] [rbp+30h] BYREF
  DirectUI::Value *v14; // [rsp+B8h] [rbp+38h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    v12 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v12) )
    {
      v4 = sub_1805816B4(a1, &v14);
      if ( v4 && *v4 )
      {
        v13 = a1;
        v6[0] = retaddr;
        v6[1] = "shell\\lib\\dui\\duicontrols.cpp";
        v6[2] = 0LL;
        v7 = 86;
        if ( sub_180132DCC(dword_180703BE0) )
        {
          sub_1802067BC(v5);
          v5[0] = off_1805CFD00;
          v5[1] = &v13;
          sub_1800EA988((__int64)&v8, 24815937, (__int64)v6);
          sub_180069AB4((__int64)v5, &v8);
          if ( v9 )
            *(_DWORD *)(v9 + 16) = v10;
        }
        sub_180581B00(a1);
      }
      else
      {
        sub_180581C80(a1);
      }
      DirectUI::Value::Release(v14);
    }
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
