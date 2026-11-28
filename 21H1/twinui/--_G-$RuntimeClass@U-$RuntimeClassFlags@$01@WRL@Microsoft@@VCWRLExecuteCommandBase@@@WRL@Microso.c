/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UAEPAXI@Z @ 0x10357200
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MAE@XZ @ 0x101E51E3 (--1CWRLExecuteCommandBase@@MAE@XZ.c)
 */

CWRLExecuteCommandBase *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase>::`scalar deleting destructor'(
        CWRLExecuteCommandBase *this,
        char a2)
{
  *((_DWORD *)this + 20) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
