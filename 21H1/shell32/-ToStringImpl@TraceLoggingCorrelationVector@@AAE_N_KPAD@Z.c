/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z @ 0x69908723
 * Callers:
 *     ?Increment@TelemetryCorrelationVector@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAVTraceLoggingCorrelationVector@@@Z @ 0x699086E7 (-Increment@TelemetryCorrelationVector@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z @ 0x69A38F5D (-ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     _sprintf_s @ 0x6997C541 (_sprintf_s.c)
 */

char __thiscall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        signed __int64 Format,
        char *a3)
{
  int v4; // eax
  int v5; // ecx
  char *v6; // eax
  size_t v8; // [esp-Ch] [ebp-1Ch]
  size_t v9; // [esp-4h] [ebp-14h]

  if ( a3 )
  {
    LODWORD(v9) = WORD2(Format);
    *a3 = 0;
    if ( !memcpy_s(a3, *((unsigned __int8 *)this + 130), (int)this, this, v9) )
    {
      if ( Format < 0 && !(_DWORD)Format )
      {
        a3[*((unsigned __int8 *)this + 129)] = 33;
        a3[*((unsigned __int8 *)this + 129) + 1] = 0;
        return 1;
      }
      v4 = *((unsigned __int8 *)this + 129);
      v5 = *((unsigned __int8 *)this + 130) - v4;
      v6 = &a3[v4];
      if ( Format < 0 )
        HIDWORD(v8) = "%u!";
      else
        HIDWORD(v8) = "%u";
      LODWORD(v8) = v5;
      if ( sprintf_s(v6, v8, (const char *const)Format) != -1 )
        return 1;
    }
  }
  return 0;
}
