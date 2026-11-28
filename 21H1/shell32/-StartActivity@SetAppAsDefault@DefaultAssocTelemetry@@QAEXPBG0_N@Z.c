/*
 * XREFs of ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG0_N@Z @ 0x699939D4
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@5ABU?$_tlgWrapperByVal@$00@@@Z @ 0x698A35C6 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U3@U-$_tlgWrapperByV.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6999B1FC (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x69A9FE59 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 */

void __thiscall DefaultAssocTelemetry::SetAppAsDefault::StartActivity(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  _QWORD *v5; // edi
  DWORD CurrentThreadId; // eax
  int v7; // edx
  const GUID *v8; // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-14h] BYREF
  int v11; // [esp+Ch] [ebp-10h] BYREF
  int v12; // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h] BYREF
  int var1; // [esp+1Bh] [ebp-1h] BYREF

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v5 = (_QWORD *)*((_DWORD *)DefaultAssocLogging::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u && _tlgKeywordOn(v5, 0x400000000000LL) )
  {
    LOBYTE(var1) = a4;
    v13 = (int)a3;
    v12 = (int)a2;
    CurrentThreadId = GetCurrentThreadId();
    v7 = *((_DWORD *)this + 6);
    v11 = CurrentThreadId;
    v10 = (int)`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v7 + 4) || _tlgGuidIsZero(v9) )
      v8 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
      (int)v5,
      (int)&word_6986CBF2,
      (LPCGUID)(v7 + 8),
      v8,
      &v10,
      (int)&v11,
      &v12,
      &v13,
      (int)&var1);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}
