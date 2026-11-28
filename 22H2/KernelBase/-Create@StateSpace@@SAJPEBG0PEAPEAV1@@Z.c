/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180037880
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800382A0 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18007A0F0 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     OpenStateExplicitForUserSidString @ 0x18007EB50 (OpenStateExplicitForUserSidString.c)
 * Callees:
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x1800355F8 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18003E3A4 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x18007230C (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180103BC8 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, char *a2, struct StateSpace **a3)
{
  __int64 v3; // rcx
  int v4; // ebx
  unsigned int v6; // edx
  __int64 v7; // rcx
  PVOID P; // [rsp+48h] [rbp+7h] BYREF
  __int64 v9; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+58h] [rbp+17h] BYREF
  char **v11[7]; // [rsp+60h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  const unsigned __int16 *v13; // [rsp+A8h] [rbp+67h] BYREF
  char *v14; // [rsp+B0h] [rbp+6Fh] BYREF
  struct StateSpace **v15; // [rsp+B8h] [rbp+77h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+7Fh] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  P = 0LL;
  v11[0] = &v14;
  v11[1] = (char **)&P;
  v11[2] = (char **)&v13;
  v11[3] = (char **)&v15;
  v4 = lambda_c28d45d78ca41ceb751eefacbec0f246_::operator()(v11);
  if ( v4 >= 0 )
    return 0LL;
  v7 = *(_QWORD *)(wil::details::static_lazy<StateManagerTelemetry>::get(
                     v3,
                     _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                 + 8);
  if ( *(_DWORD *)v7 > 2u )
  {
    v6 = 0;
    if ( (*(_QWORD *)(v7 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x200000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v9 = (__int64)v13;
      v10 = (__int64)v14;
      LODWORD(v16) = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v7,
        (int)&dword_18027DDCB,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v16);
    }
  }
  if ( P )
    StateSpace::`scalar deleting destructor'(P, v6);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x12D,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v4,
    (int)"Package %ws %ws",
    v14,
    v13);
  return (unsigned int)v4;
}
