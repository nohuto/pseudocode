/*
 * XREFs of ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVCPixelBucket@@@@@@QAE@XZ @ 0x69973839 (--1-$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@PAVCPixelBu.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEXXZ @ 0x69988172 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AAEXXZ.c)
 *     ??$?0$$V@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@@Z @ 0x6999E275 (--$-0$$V@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@AAE@U-$integral_con.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGX$$QAW4FailureCases@1@@Z @ 0x6999E4BE (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$_Integral_to_string@GH@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@H@Z @ 0x6999E59E (--$_Integral_to_string@GH@std@@YG-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@H@.c)
 *     ??1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QAE@XZ @ 0x6999E88F (--1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QAE@XZ.c)
 *     _lambda_08f645718a3006f5e27569fb4a93e5d9_::operator() @ 0x6999EB45 (_lambda_08f645718a3006f5e27569fb4a93e5d9_--operator().c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699A1971 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z @ 0x69A40AB4 (-ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z.c)
 */

int __stdcall CPinnedList::ApplyPrependDefaultTaskbarLayout(CPinnedList *this)
{
  void *PidlsFromTaskbarLayout; // eax
  int v2; // ecx
  int v3; // esi
  int v4; // edi
  char *v5; // ebx
  _DWORD *v6; // eax
  int v7; // esi
  int v8; // eax
  void *v9; // eax
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-11Ch]
  const char *v13; // [esp+4h] [ebp-118h]
  int v14; // [esp+8h] [ebp-114h]
  int v15; // [esp+14h] [ebp-108h] BYREF
  unsigned int v16; // [esp+18h] [ebp-104h]
  volatile signed __int32 *v17[47]; // [esp+1Ch] [ebp-100h] BYREF
  _DWORD v18[6]; // [esp+D8h] [ebp-44h] BYREF
  int *v19; // [esp+F0h] [ebp-2Ch] BYREF
  char v20; // [esp+F4h] [ebp-28h]
  int v21; // [esp+F8h] [ebp-24h] BYREF
  int v22; // [esp+FCh] [ebp-20h] BYREF
  int v23; // [esp+100h] [ebp-1Ch]
  int v24; // [esp+104h] [ebp-18h]
  int v25; // [esp+108h] [ebp-14h]
  int v26; // [esp+118h] [ebp-4h]

  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::TaskbarLayoutPrependDefaultActivity(
    (struct wil::details::IFailureCallback *)v17,
    v15);
  v26 = 1;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  PidlsFromTaskbarLayout = (void *)GetPidlsFromTaskbarLayout(3u, &v22, &v21, 0);
  v3 = (int)PidlsFromTaskbarLayout;
  if ( (int)PidlsFromTaskbarLayout >= 0 )
  {
    v20 = 1;
    v19 = &v22;
    LOBYTE(v26) = 2;
    if ( v21 )
    {
      v4 = v23 - 1;
      if ( v23 - 1 >= 0 )
      {
        v5 = (char *)this + 4;
        do
        {
          std::_Integral_to_string<unsigned short,int>(v4 + 1, (int)v18, v4);
          LOBYTE(v26) = 3;
          v6 = v18;
          v7 = v22;
          *(_DWORD *)(v22 + 4 * v4) = 0;
          if ( v18[5] >= 8u )
            v6 = (_DWORD *)v18[0];
          *(_DWORD *)(v7 + 4 * v4) = ILAppendHiddenStringW(v6);
          v8 = *(_DWORD *)this;
          v16 = *(_DWORD *)(v22 + 4 * v4);
          if ( !(*(int (__thiscall **)(_DWORD, CPinnedList *, unsigned int))(v8 + 36))(*(_DWORD *)(v8 + 36), this, v16) )
          {
            v9 = (void *)(*(int (__thiscall **)(_DWORD, char *, unsigned int, _DWORD, int))(*(_DWORD *)v5 + 64))(
                           *(_DWORD *)(*(_DWORD *)v5 + 64),
                           v5,
                           v16,
                           0,
                           36);
            if ( (int)v9 < 0 )
              wil::details::in1diag3::_Log_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
                v9,
                v12,
                v13,
                v14);
          }
          if ( (*(int (__thiscall **)(_DWORD, char *, _DWORD, unsigned int, int))(*(_DWORD *)v5 + 64))(
                 *(_DWORD *)(*(_DWORD *)v5 + 64),
                 v5,
                 0,
                 v16,
                 36) )
          {
            v15 = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>(&v15);
          }
          else
          {
            v10 = (void *)(*(int (__thiscall **)(_DWORD, char *, unsigned int, int, int))(*(_DWORD *)v5 + 64))(
                            *(_DWORD *)(*(_DWORD *)v5 + 64),
                            v5,
                            v16,
                            1,
                            36);
            if ( (int)v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
                v10,
                v12,
                v13,
                v14);
          }
          LOBYTE(v26) = 2;
          std::wstring::_Tidy_deallocate(v18);
          --v4;
        }
        while ( v4 >= 0 );
      }
      wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v2);
      v3 = 0;
    }
    else
    {
      v3 = -2147019873;
    }
    v20 = 0;
    lambda_08f645718a3006f5e27569fb4a93e5d9_::operator()(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      PidlsFromTaskbarLayout,
      v12,
      v13,
      v14);
  }
  CCoSimpleArray<CPixelBucket *,4294967294,CSimpleArrayStandardCompareHelper<CPixelBucket *>>::~CCoSimpleArray<CPixelBucket *,4294967294,CSimpleArrayStandardCompareHelper<CPixelBucket *>>((int)&v22);
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity(v17);
  return v3;
}
