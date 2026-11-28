/*
 * XREFs of ?GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180129530
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_260a50adb8fdb66db658703c19a3574f_::operator() @ 0x1801295D0 (_lambda_260a50adb8fdb66db658703c19a3574f_--operator().c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180129750 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::MiniSlot *this)
{
  __int64 v2; // rax
  unsigned __int64 TraceUtcRuntimeFiletime; // rax
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  unsigned __int64 *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v7 = &v9;
  v8 = 1;
  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
  {
    TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
    v4 = *((_QWORD *)this + 6) - *((_QWORD *)this + 4);
    if ( TraceUtcRuntimeFiletime >= v4 )
    {
      v5 = v9;
    }
    else
    {
      v5 = v4 - TraceUtcRuntimeFiletime;
      v9 = v5;
    }
    v8 = 0;
    lambda_260a50adb8fdb66db658703c19a3574f_::operator()(&v7);
    return v5;
  }
  else
  {
    v8 = 0;
    lambda_260a50adb8fdb66db658703c19a3574f_::operator()(&v7);
    return 0LL;
  }
}
