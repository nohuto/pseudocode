/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x698EF8A3
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAUIUnknown@@@Z @ 0x69904106 (-Make@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Make@TelemetryCorrelationVector@@SG?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PAVTraceLoggingCorrelationVector@@@Z @ 0x69AA36B4 (-Make@TelemetryCorrelationVector@@SG-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x698EFA5C (--0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CG?AW4CvVersion@1@PBD_N@Z @ 0x698EFAB3 (-ValidateImpl@TraceLoggingCorrelationVector@@CG-AW4CvVersion@1@PBD_N@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x69A3AD6C (--0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

struct TraceLoggingCorrelationVector *__thiscall TraceLoggingCorrelationVector::Extend(const char *this)
{
  char v2; // al
  char v3; // dl
  unsigned int v4; // ecx
  unsigned int v5; // ebx
  void *v6; // eax
  int v7; // eax
  void *v8; // eax
  int v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v12; // edx
  struct TraceLoggingCorrelationVector *result; // eax
  unsigned int v14; // [esp+14h] [ebp-Ch]

  v2 = TraceLoggingCorrelationVector::ValidateImpl(this, 1);
  v3 = v2;
  if ( !v2 )
    return 0;
  v4 = v2 != 1 ? 129 : 65;
  v14 = v4;
  v5 = strlen(this);
  if ( v5 + 1 >= v4 && (v5 + 1 != v4 || this[v5 - 1] != 33) )
    return 0;
  if ( v3 == 1 )
  {
    v8 = operator new(0x90u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v8, winrt::take_ownership_from_abi);
      goto LABEL_11;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0;
    v6 = operator new(0x90u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v6, winrt::take_ownership_from_abi);
LABEL_11:
      v9 = v7;
      goto LABEL_13;
    }
  }
  v9 = 0;
LABEL_13:
  if ( v9 )
  {
    if ( this[v5 - 1] == 33 )
    {
      __o_strncpy_s(v9, 129, this, v5 - 1);
      v10 = v5 + 1;
      LOBYTE(v5) = v5 - 1;
    }
    else if ( v5 + 2 == v14 )
    {
      __o_strncpy_s(v9, 129, this, v5);
      v10 = v5 + 2;
    }
    else
    {
      if ( v5 + 3 != v14 )
      {
        __o_strncpy_s(v9, 129, this, v5);
        *(_BYTE *)(v9 + v5) = 46;
        *(_BYTE *)(v9 + 129) = v5 + 1;
        *(_DWORD *)(v9 + 136) = 0;
        *(_DWORD *)(v9 + 140) = v5 + 3;
        v12 = *(_DWORD *)(v9 + 140) & 0x7FFFFFFF;
        *(_DWORD *)(v9 + 136) = *(_DWORD *)(v9 + 136);
        *(_DWORD *)(v9 + 140) = v12;
        goto LABEL_22;
      }
      __o_strncpy_s(v9, 129, this, v5);
      v10 = v5 + 3;
      *(_BYTE *)(v9 + v5) = 46;
      LOBYTE(v5) = v5 + 1;
    }
    *(_BYTE *)(v9 + 129) = v5;
    *(_DWORD *)(v9 + 136) = 0;
    *(_DWORD *)(v9 + 140) = v10;
    v11 = *(_DWORD *)(v9 + 140) | 0x80000000;
    *(_DWORD *)(v9 + 136) = *(_DWORD *)(v9 + 136);
    *(_DWORD *)(v9 + 140) = v11;
LABEL_22:
    result = (struct TraceLoggingCorrelationVector *)v9;
    *(_BYTE *)(*(unsigned __int8 *)(v9 + 129) + v9) = 0;
    return result;
  }
  return 0;
}
