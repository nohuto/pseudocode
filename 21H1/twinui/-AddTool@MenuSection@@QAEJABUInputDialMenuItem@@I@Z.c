/*
 * XREFs of ?AddTool@MenuSection@@QAEJABUInputDialMenuItem@@I@Z @ 0x10299E86
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z @ 0x10299F20 (-AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@IABUInputDialMenuItem@@@Z @ 0x1029E637 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAE-AV-$_Ve.c)
 */

int __thiscall MenuSection::AddTool(MenuSection *this, const struct InputDialMenuItem *a2, unsigned int a3)
{
  _DWORD *v3; // edi
  unsigned int v4; // esi
  int v5; // ecx
  _DWORD v7[5]; // [esp+14h] [ebp-14h] BYREF

  v3 = (_DWORD *)((char *)this + 4);
  v4 = (*((_DWORD *)this + 2) - *((_DWORD *)this + 1)) / 120;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    89,
    "Add Tool: Section size = %d, Insertion index = %d",
    v4,
    a3);
  if ( a3 > v4 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      106,
      "Add Tool: Out of Range Insertion");
  }
  else
  {
    v7[4] = 0;
    std::vector<InputDialMenuItem>::_Insert_n(v7, *v3 + 120 * a3, v5, a2);
  }
  return 0;
}
