/*
 * XREFs of ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z @ 0x69A392C4
 * Callers:
 *     _lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator() @ 0x69983CC7 (_lambda_2e8639fe938a693c101e0c6e4570a4e3_--operator().c)
 *     _lambda_06022e4bed5963fd5162c8d269eb3845_::operator() @ 0x699887DE (_lambda_06022e4bed5963fd5162c8d269eb3845_--operator().c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBX1IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YGJ011I2@ZPBX@@SGJPBU_tlgProvider_t@@PBX1ABU?$_tlgWrapperByRef@$07@@222ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69A369EF (--$Write@U-$_tlgWrapperByRef@$07@@U1@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJP.c)
 *     ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SG_JT_LARGE_INTEGER@@0@Z @ 0x69A377EF (-ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SG_JT_LARGE_INTEGER@@0@Z.c)
 */

void __userpurge FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
        int a1@<ecx>,
        union _LARGE_INTEGER a2,
        union _LARGE_INTEGER a3,
        int a4)
{
  int v5; // edx
  int v6; // edx
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  int StackCookie; // [esp+4h] [ebp-3Ch] BYREF
  _DWORD *StackCookie_4; // [esp+8h] [ebp-38h] BYREF
  _DWORD *v12; // [esp+Ch] [ebp-34h] BYREF
  _DWORD *v13; // [esp+10h] [ebp-30h] BYREF
  _DWORD *v14; // [esp+14h] [ebp-2Ch] BYREF
  _DWORD v15[2]; // [esp+18h] [ebp-28h] BYREF
  _DWORD v16[2]; // [esp+20h] [ebp-20h] BYREF
  _DWORD v17[2]; // [esp+28h] [ebp-18h] BYREF
  _DWORD v18[3]; // [esp+30h] [ebp-10h] BYREF

  if ( (unsigned int)dword_69D41CD0 > 5 && _tlgKeywordOn(&dword_69D41CD0, 0x400000000000LL) )
  {
    StackCookie = a1;
    v15[0] = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a2, a3);
    v15[1] = v5;
    StackCookie_4 = v15;
    v16[0] = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a2, a3);
    v16[1] = v6;
    v12 = v16;
    v7 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a2, a3);
    v18[1] = 0;
    v17[0] = v7;
    v13 = v17;
    v14 = v18;
    v17[1] = v8;
    v18[0] = 1;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>>(
      v9,
      (unsigned __int8 *)byte_69868D65,
      v9,
      &v14,
      &v13,
      &v12,
      &StackCookie_4,
      (int)&StackCookie);
  }
}
