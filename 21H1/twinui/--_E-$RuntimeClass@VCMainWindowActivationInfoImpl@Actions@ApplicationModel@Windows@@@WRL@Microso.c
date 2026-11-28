/*
 * XREFs of ??_E?$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@UAEPAXI@Z @ 0x101C1630
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAE@XZ @ 0x101C08D7 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationIn.c)
 */

void *__thiscall Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::`vector deleting destructor'(
        void *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>((int)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
