/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z @ 0x1024DD50
 * Callers:
 *     ?IncrementCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C8CD (-IncrementCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z @ 0x1024DD0D (-ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        signed __int64 Format,
        char *Destination)
{
  int v5; // eax
  int v6; // ecx
  char *v7; // eax
  rsize_t v8; // [esp-Ch] [ebp-1Ch]
  size_t v9; // [esp-Ch] [ebp-1Ch]
  rsize_t v10; // [esp+0h] [ebp-10h]

  if ( Destination )
  {
    *Destination = 0;
    HIDWORD(v8) = this;
    LODWORD(v8) = *((unsigned __int8 *)this + 130);
    if ( !_memcpy_s(Destination, v8, (const void *const)WORD2(Format), v10) )
    {
      if ( Format < 0 && !(_DWORD)Format )
      {
        Destination[*((unsigned __int8 *)this + 129)] = 33;
        Destination[*((unsigned __int8 *)this + 129) + 1] = 0;
        return 1;
      }
      v5 = *((unsigned __int8 *)this + 129);
      v6 = *((unsigned __int8 *)this + 130) - v5;
      v7 = &Destination[v5];
      if ( Format >= 0 )
        HIDWORD(v9) = "%u";
      else
        HIDWORD(v9) = "%u!";
      LODWORD(v9) = v6;
      if ( _sprintf_s(v7, v9, (const char *const)Format) != -1 )
        return 1;
    }
  }
  return 0;
}
