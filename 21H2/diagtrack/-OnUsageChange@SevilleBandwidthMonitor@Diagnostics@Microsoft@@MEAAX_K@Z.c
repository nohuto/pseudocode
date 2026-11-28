/*
 * XREFs of ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x1801471E0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x1800056E0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AEEC4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800F2110 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$narrow@K_K@gsl@@YAK_K@Z @ 0x18016D26C (--$narrow@K_K@gsl@@YAK_K@Z.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18016D4DC (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18016D730 (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     McTemplateU0zxxqqq_EventWriteTransfer @ 0x18016DD68 (McTemplateU0zxxqqq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::OnUsageChange(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2)
{
  std::_Mutex_base *v3; // rbx
  unsigned __int64 v4; // r13
  unsigned __int64 BytesAllowed; // rax
  unsigned __int64 v6; // r12
  __int64 v7; // r14
  unsigned __int64 v8; // rax
  int v9; // esi
  int v10; // edi
  __int64 v11; // rdx
  __int16 v12; // dx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int Buffer; // [rsp+58h] [rbp-59h] BYREF
  int v18; // [rsp+5Ch] [rbp-55h] BYREF
  int v19; // [rsp+60h] [rbp-51h] BYREF
  __int64 v20; // [rsp+68h] [rbp-49h] BYREF
  char *v21; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-39h] BYREF
  __int128 v23; // [rsp+80h] [rbp-31h]
  __int64 v24; // [rsp+90h] [rbp-21h]
  void **v25; // [rsp+98h] [rbp-19h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-11h]
  __int64 v27; // [rsp+B0h] [rbp-1h]
  void ***v28; // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v20 = a2;
  v3 = (Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336);
  v21 = (char *)this + 336;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336));
  v4 = Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  BytesAllowed = Microsoft::Diagnostics::BandwidthMonitor::GetBytesAllowed(this);
  v6 = BytesAllowed;
  LODWORD(v7) = 0;
  Buffer = 100;
  if ( BytesAllowed )
  {
    v8 = 100 * v4 / BytesAllowed;
    Buffer = v8;
    if ( (unsigned int)v8 >= 5 )
    {
      do
      {
        if ( (unsigned int)v7 >= 0xD )
          break;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v8 >= dword_1803096D0[v7] );
      v3 = (Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336);
    }
  }
  else
  {
    LODWORD(v7) = 13;
  }
  v9 = gsl::narrow<unsigned long,unsigned __int64>(v6);
  v10 = gsl::narrow<unsigned long,unsigned __int64>(v4);
  *(_QWORD *)&v23 = qword_180394998;
  DWORD2(v23) = gsl::narrow<unsigned long,unsigned __int64>(v20);
  HIDWORD(v23) = v10;
  LODWORD(v24) = v9;
  v25 = &std::_Func_impl_no_alloc<_lambda_bdd30d131dcc0f94942b17c9d85dc8fa_,void,>::`vftable';
  v26 = v23;
  v27 = v24;
  v28 = &v25;
  Microsoft::Diagnostics::TpSerialWork::Submit(qword_180394998, (__int64)&v25);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v25, v11);
  if ( (_DWORD)v7 != *((_DWORD *)this + 104) )
  {
    v12 = dword_180394E7E;
    if ( (unsigned __int16)(dword_180394E7E - 3) > 1u )
    {
      v13 = RtlPublishWnfStateData(WNF_TEL_DAILY_UPLOAD_QUOTA, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x355,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v13);
        __debugbreak();
      }
      v12 = dword_180394E7E;
    }
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zxxqqq_EventWriteTransfer(
        *((_DWORD *)this + 104),
        (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * v12],
        v4,
        v6,
        Buffer,
        v7,
        *((_DWORD *)this + 104));
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
    {
      v18 = *((_DWORD *)this + 104);
      v19 = v7;
      LODWORD(v20) = Buffer;
      v22 = v6;
      v21 = (char *)v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        byte_18033157B,
        v15,
        v16,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18);
    }
    *((_DWORD *)this + 104) = v7;
  }
  std::_Mutex_base::unlock(v3);
}
