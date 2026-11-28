/*
 * XREFs of ??$AppCounts@AAIAAIAAIIAAI@OpenWithDialogActivity@OpenWithTelemetry@@QAEXAAI00$$QAI0@Z @ 0x10282B0F
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3333@Z @ 0x101D610C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXP.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z @ 0x1028BA16 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z.c)
 */

char __thiscall OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
        _DWORD *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  int v7; // eax
  _QWORD *v8; // ecx
  int v9; // ecx
  int v11; // [esp+4h] [ebp-14h] BYREF
  int v12; // [esp+8h] [ebp-10h] BYREF
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  int v14; // [esp+10h] [ebp-8h] BYREF
  int v15; // [esp+14h] [ebp-4h] BYREF

  v7 = wil::details::static_lazy<OpenWithLogging>::get(_lambda_f42e7cbea3eccd68eea151af7fafa019_::_lambda_invoker_cdecl_);
  v8 = *(_QWORD **)(v7 + 4);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v7) = _tlgKeywordOn(v8, 0x400000000000LL);
    if ( (_BYTE)v7 )
    {
      v11 = *a6;
      v12 = *a5;
      v13 = *a4;
      v14 = *a3;
      v15 = *a2;
      LOBYTE(v7) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v9,
                     (unsigned __int8 *)&byte_100582D3,
                     (LPCGUID)(this[6] + 8),
                     v9,
                     (int)&v15,
                     (int)&v14,
                     (int)&v13,
                     (int)&v12,
                     (int)&v11);
    }
  }
  return v7;
}
