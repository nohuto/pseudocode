/*
 * XREFs of ??_EPackagedApplicationExecuteCommand@@UEAAPEAXI@Z @ 0x18018D9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180067320 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18018D86C (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

void **__fastcall PackagedApplicationExecuteCommand::`vector deleting destructor'(void **this, char a2)
{
  std::wstring::_Tidy(this + 18, 1, 0LL);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CWRLExecuteCommandBase *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
