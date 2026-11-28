/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Microsoft@@UAEPAXI@Z @ 0x10387CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSnapAssistControllerBase@@QAE@XZ @ 0x10387B41 (--1CSnapAssistControllerBase@@QAE@XZ.c)
 */

CSnapAssistControllerBase *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>::`vector deleting destructor'(
        CSnapAssistControllerBase *this,
        char a2)
{
  *((_DWORD *)this + 17) = -1073741823;
  CSnapAssistControllerBase::~CSnapAssistControllerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
