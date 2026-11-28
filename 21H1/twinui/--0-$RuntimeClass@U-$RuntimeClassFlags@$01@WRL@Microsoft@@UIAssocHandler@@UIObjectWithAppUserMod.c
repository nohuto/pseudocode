/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@WRL@Microsoft@@QAE@XZ @ 0x10283964
 * Callers:
 *     ??0CallingAppHandler@@QAE@XZ @ 0x10283CA5 (--0CallingAppHandler@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@QAE@XZ @ 0x101A3965 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>(
        _DWORD *this)
{
  int v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::`vftable'{for `IObjectWithAppUserModelID'};
  this[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithShellItem>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
