/*
 * XREFs of ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18021E7DC
 * Callers:
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18021DBA8 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18021CFCC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18021D03C (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x18021F668 (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Set(const char *Source, __int64 a2)
{
  unsigned __int8 v3; // al
  int v4; // ebx
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  void *v7; // rax
  TraceLoggingCorrelationVector *v8; // rbx
  TraceLoggingCorrelationVector *v9; // rax
  unsigned __int64 v10; // rcx
  char *v12; // rax
  char *v13; // rsi
  unsigned int v14; // eax
  __int64 v15; // r14
  void *v16; // rax
  TraceLoggingCorrelationVector *v17; // rax
  rsize_t v18; // rsi

  LOBYTE(a2) = 1;
  v3 = TraceLoggingCorrelationVector::ValidateImpl(Source, a2);
  v4 = v3;
  if ( !v3 )
    return 0LL;
  v5 = 129LL;
  if ( v3 == 1 )
    v5 = 65LL;
  v6 = -1LL;
  do
    ++v6;
  while ( Source[v6] );
  if ( v6 + 1 <= v5 && Source[v6 - 1] == 33 )
  {
    if ( v3 == 1 )
    {
      v9 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
        v8 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v9);
      else
        v8 = 0LL;
    }
    else
    {
      if ( v3 != 2 )
        return 0LL;
      v7 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
        v8 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v7);
      else
        v8 = 0LL;
    }
    if ( v8 )
    {
      strncpy_s((char *)v8, 0x81uLL, Source, v6 - 1);
      *((_BYTE *)v8 + 129) = v6 - 1;
      *((_QWORD *)v8 + 17) = (v6 + 1) << 32;
      v10 = *((_QWORD *)v8 + 17) | 0x8000000000000000uLL;
LABEL_18:
      *((_QWORD *)v8 + 17) = v10;
      *((_BYTE *)v8 + *((unsigned __int8 *)v8 + 129)) = 0;
      return v8;
    }
  }
  else
  {
    if ( v6 + 2 > v5 )
      return 0LL;
    v12 = strrchr(Source, 46);
    if ( !v12 )
      return 0LL;
    v13 = v12 + 1;
    _set_errno(0);
    v14 = strtol(v13, 0LL, 10);
    v15 = v14;
    if ( !v14 && *v13 != 48 && v13[1] )
      return 0LL;
    if ( *_errno() == 34 )
      return 0LL;
    if ( v4 == 1 )
    {
      v17 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v17 )
        v8 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v17);
      else
        v8 = 0LL;
    }
    else
    {
      if ( v4 != 2 )
        return 0LL;
      v16 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v16 )
        v8 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v16);
      else
        v8 = 0LL;
    }
    if ( v8 )
    {
      v18 = v13 - Source;
      strncpy_s((char *)v8, 0x81uLL, Source, v18);
      *((_BYTE *)v8 + 129) = v18;
      *((_QWORD *)v8 + 17) = v15 | ((v6 + 1) << 32);
      v10 = *((_QWORD *)v8 + 17) & 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_18;
    }
  }
  return 0LL;
}
