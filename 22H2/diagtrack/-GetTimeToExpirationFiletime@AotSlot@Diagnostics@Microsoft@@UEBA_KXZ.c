/*
 * XREFs of ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801293D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     _lambda_849cb289ec52802f317773991813e13f_::operator() @ 0x1801294C4 (_lambda_849cb289ec52802f317773991813e13f_--operator().c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180129750 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::AotSlot *this)
{
  __int64 v2; // rax
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 *v7; // [rsp+20h] [rbp-10h] BYREF
  char v8; // [rsp+28h] [rbp-8h]
  unsigned __int64 v9; // [rsp+40h] [rbp+10h] BYREF

  v9 = 0LL;
  v7 = &v9;
  v8 = 1;
  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
  {
    if ( *((_BYTE *)this + 848) )
    {
      v8 = 0;
      lambda_849cb289ec52802f317773991813e13f_::operator()(&v7);
      return 3000000000LL;
    }
    else
    {
      TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
      v5 = 10000000LL * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1024);
      if ( TraceUtcRuntimeFiletime < v5 )
      {
        v6 = v5 - TraceUtcRuntimeFiletime;
        v9 = v6;
      }
      else
      {
        v6 = v9;
      }
      v8 = 0;
      lambda_849cb289ec52802f317773991813e13f_::operator()(&v7);
      return v6;
    }
  }
  else
  {
    v8 = 0;
    lambda_849cb289ec52802f317773991813e13f_::operator()(&v7);
    return 0LL;
  }
}
