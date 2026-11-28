/*
 * XREFs of ?StartActivity@Activation@DesktopAppXProvider@@QAEXPBG0@Z @ 0x101E3F96
 * Callers:
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UAGJPBG00KKPAUIInspectable@@PAPAX@Z @ 0x101E2700 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UAGJPBG00KKPAUIInspectable@@PAPAX@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     CentennialActivationRemovePIIfromFilePath @ 0x10130024 (CentennialActivationRemovePIIfromFilePath.c)
 *     ?Instance@DesktopAppXProvider@@KGPAV1@XZ @ 0x10130568 (-Instance@DesktopAppXProvider@@KGPAV1@XZ.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x1019EB7F (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@5@Z @ 0x101E1DAE (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U3@@-$_tlgWriteTempl.c)
 *     ?zInternalStart@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x101E4DDF (-zInternalStart@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __thiscall DesktopAppXProvider::Activation::StartActivity(
        DesktopAppXProvider::Activation *this,
        const unsigned __int16 *a2,
        wchar_t *Str)
{
  _QWORD *v4; // edi
  wchar_t *v5; // eax
  DWORD CurrentThreadId; // eax
  int v7; // edx
  const GUID *v8; // ecx
  int v9; // [esp+8h] [ebp-10h] BYREF
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v4 = (_QWORD *)*((_DWORD *)DesktopAppXProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u && _tlgKeywordOn(v4, 0x400000000000LL) )
  {
    if ( Str )
      v5 = CentennialActivationRemovePIIfromFilePath(Str);
    else
      v5 = 0;
    v9 = (int)v5;
    v10 = (int)a2;
    CurrentThreadId = GetCurrentThreadId();
    v7 = *((_DWORD *)this + 6);
    v11 = CurrentThreadId;
    v12 = (int)`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v7 + 4) || _tlgGuidIsZero((_DWORD *)(v7 + 24)) )
      v8 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (int)v4,
      (unsigned __int8 *)byte_10051EC1,
      (LPCGUID)(v7 + 8),
      v8,
      &v12,
      (int)&v11,
      (const WCHAR **)&v10,
      (const WCHAR **)&v9);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DesktopAppXProvider::Activation *)((char *)this + 4));
}
