/*
 * XREFs of ??_EPackagedApplicationExecuteCommand@@UAEPAXI@Z @ 0x101E5320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??1CWRLExecuteCommandBase@@MAE@XZ @ 0x101E51E3 (--1CWRLExecuteCommandBase@@MAE@XZ.c)
 */

void **__userpurge PackagedApplicationExecuteCommand::`vector deleting destructor'@<eax>(
        void **this@<ecx>,
        int a2@<ebx>,
        char a3)
{
  std::wstring::_Tidy(this + 22, a2, 1, 0);
  this[21] = (void *)-1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CWRLExecuteCommandBase *)this);
  if ( (a3 & 1) != 0 )
    operator delete(this);
  return this;
}
