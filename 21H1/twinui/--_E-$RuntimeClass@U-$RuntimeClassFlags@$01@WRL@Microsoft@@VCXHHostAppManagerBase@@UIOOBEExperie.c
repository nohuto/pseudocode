/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@WRL@Microsoft@@UAEPAXI@Z @ 0x103F51B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CXHHostAppManagerBase@@MAE@XZ @ 0x103F504A (--1CXHHostAppManagerBase@@MAE@XZ.c)
 */

CXHHostAppManagerBase *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase,IOOBEExperienceNotification>::`vector deleting destructor'(
        CXHHostAppManagerBase *this,
        char a2)
{
  *((_DWORD *)this + 19) = -1073741823;
  CXHHostAppManagerBase::~CXHHostAppManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
