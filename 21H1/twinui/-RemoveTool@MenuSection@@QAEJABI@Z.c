/*
 * XREFs of ?RemoveTool@MenuSection@@QAEJABI@Z @ 0x1029B874
 * Callers:
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z @ 0x1029B8E0 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_GetItemById@MenuSection@@AAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@ABIPA_N@Z @ 0x1029E161 (-_GetItemById@MenuSection@@AAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMe.c)
 *     ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x102A034B (-erase@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAE-AV-$_Vector.c)
 */

int __thiscall MenuSection::RemoveTool(MenuSection *this, const unsigned int *a2)
{
  int v3; // [esp+Ch] [ebp-8h] BYREF
  char v4; // [esp+13h] [ebp-1h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    115,
    "Remove Tool");
  v4 = 0;
  MenuSection::_GetItemById(&v3, a2, &v4);
  if ( v4 )
  {
    std::vector<InputDialMenuItem>::erase(&v3, v3);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      121,
      "Tool Removed");
  }
  return 0;
}
