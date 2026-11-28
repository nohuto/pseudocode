/*
 * XREFs of ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x180274B24
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180274C28 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x18027A910 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 */

__int64 __fastcall MenuSection::AddTool(MenuSection *this, const struct InputDialMenuItem *a2, unsigned int a3)
{
  _DWORD *v5; // rdi
  __int64 v6; // rbx
  int v7; // r9d
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v11; // [rsp+60h] [rbp+8h] BYREF

  v5 = (_DWORD *)((char *)this + 8);
  v6 = (*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) / 168LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x59u,
    "Add Tool: Section size = %d, Insertion index = %d",
    v6,
    a3);
  if ( a3 <= (unsigned int)v6 )
  {
    try
    {
      std::vector<InputDialMenuItem>::_Insert_n((int)v5, (int)&v11, *v5 + 168 * a3, v7, a2);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x66,
                             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                             v8);
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x6Au,
      "Add Tool: Out of Range Insertion");
  }
  return 0LL;
}
