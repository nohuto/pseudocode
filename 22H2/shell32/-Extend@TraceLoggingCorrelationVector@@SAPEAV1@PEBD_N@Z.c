/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800E6960
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800E6930 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800E6AAC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1802046A4 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *a1)
{
  __int64 v2; // rax
  char v3; // al
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  TraceLoggingCorrelationVector *v6; // rax
  TraceLoggingCorrelationVector *v7; // rax
  TraceLoggingCorrelationVector *v8; // rbx
  struct TraceLoggingCorrelationVector *result; // rax
  void *v10; // rax
  __int64 v11; // rax

  v2 = strchr(a1, 46) - a1;
  if ( v2 == 22 )
    v3 = 2;
  else
    v3 = v2 == 16;
  if ( !v3 )
    return 0LL;
  v4 = 65LL;
  if ( v3 != 1 )
    v4 = 129LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  if ( v5 + 1 >= v4 && (v5 + 1 != v4 || a1[v5 - 1] != 33) )
    return 0LL;
  if ( v3 == 1 )
  {
    v6 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v6);
LABEL_12:
      v8 = v7;
      goto LABEL_13;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v10 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      v7 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v10);
      goto LABEL_12;
    }
  }
  v8 = 0LL;
LABEL_13:
  if ( v8 )
  {
    if ( a1[v5 - 1] == 33 )
    {
      _o_strncpy_s(v8, 129LL, a1, v5 - 1);
      *((_BYTE *)v8 + 129) = v5 - 1;
      v11 = v5 + 1;
    }
    else if ( v5 + 2 == v4 )
    {
      _o_strncpy_s(v8, 129LL, a1, v5);
      v11 = v5 + 2;
      *((_BYTE *)v8 + 129) = v5;
    }
    else
    {
      if ( v5 + 3 != v4 )
      {
        _o_strncpy_s(v8, 129LL, a1, v5);
        *((_BYTE *)v8 + v5) = 46;
        *((_BYTE *)v8 + 129) = v5 + 1;
        *((_QWORD *)v8 + 17) = (v5 + 3) << 32;
        *((_QWORD *)v8 + 17) &= ~0x8000000000000000uLL;
LABEL_18:
        result = v8;
        *((_BYTE *)v8 + *((unsigned __int8 *)v8 + 129)) = 0;
        return result;
      }
      _o_strncpy_s(v8, 129LL, a1, v5);
      *((_BYTE *)v8 + v5) = 46;
      *((_BYTE *)v8 + 129) = v5 + 1;
      v11 = v5 + 3;
    }
    *((_QWORD *)v8 + 17) = v11 << 32;
    *((_QWORD *)v8 + 17) |= 0x8000000000000000uLL;
    goto LABEL_18;
  }
  return 0LL;
}
