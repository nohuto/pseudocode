/*
 * XREFs of ?RemoveAllTools@MenuSection@@QAEJXZ @ 0x1029B639
 * Callers:
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029B680 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 */

int __thiscall MenuSection::RemoveAllTools(MenuSection *this)
{
  void **v2; // ebx
  void **v3; // esi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    128,
    "Clear All Tools");
  v2 = (void **)*((_DWORD *)this + 2);
  v3 = (void **)*((_DWORD *)this + 1);
  if ( v3 != v2 )
  {
    do
    {
      InputDialMenuItem::~InputDialMenuItem(v3);
      v3 += 30;
    }
    while ( v3 != v2 );
    v3 = (void **)*((_DWORD *)this + 1);
  }
  *((_DWORD *)this + 2) = v3;
  return 0;
}
