/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x1024C2B4
 * Callers:
 *     ?ExtendCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C480 (-ExtendCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PBD@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x1024BE83 (--0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1024BEDA (--0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CG?AW4CvVersion@1@PBD_N@Z @ 0x1024DE86 (-ValidateImpl@TraceLoggingCorrelationVector@@CG-AW4CvVersion@1@PBD_N@Z.c)
 */

struct TraceLoggingCorrelationVector *__thiscall TraceLoggingCorrelationVector::Extend(const char *this)
{
  char v2; // al
  char v3; // dl
  unsigned int v4; // ecx
  const char *v5; // ebx
  _BYTE *v6; // eax
  char *v7; // eax
  _BYTE *v8; // eax
  char *v9; // esi
  const char *v10; // eax
  unsigned int v11; // ecx
  int v12; // edx
  struct TraceLoggingCorrelationVector *result; // eax
  rsize_t v14; // [esp-Ch] [ebp-3Ch]
  rsize_t v15; // [esp-Ch] [ebp-3Ch]
  rsize_t v16; // [esp+0h] [ebp-30h]
  const char *v17; // [esp+1Ch] [ebp-14h]

  v2 = TraceLoggingCorrelationVector::ValidateImpl(this, 1);
  v3 = v2;
  if ( !v2 )
    return 0;
  v4 = v2 != 1 ? 129 : 65;
  v17 = (const char *)v4;
  v5 = (const char *)strlen(this);
  if ( (unsigned int)(v5 + 1) >= v4 && (v5 + 1 != (const char *)v4 || this[(_DWORD)v5 - 1] != 33) )
    return 0;
  if ( v3 == 1 )
  {
    v8 = operator new(0x90u);
    if ( v8 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v8, 0);
      goto LABEL_11;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0;
    v6 = operator new(0x90u);
    if ( v6 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v6, 0);
LABEL_11:
      v9 = v7;
      goto LABEL_13;
    }
  }
  v9 = 0;
LABEL_13:
  if ( v9 )
  {
    if ( this[(_DWORD)v5 - 1] == 33 )
    {
      HIDWORD(v14) = this;
      LODWORD(v14) = 129;
      _strncpy_s(v9, v14, v5 - 1, v16);
      v10 = v5 + 1;
      LOBYTE(v5) = (_BYTE)v5 - 1;
    }
    else
    {
      HIDWORD(v15) = this;
      LODWORD(v15) = 129;
      if ( v5 + 2 == v17 )
      {
        _strncpy_s(v9, v15, v5, v16);
        v10 = v5 + 2;
      }
      else
      {
        if ( v5 + 3 != v17 )
        {
          _strncpy_s(v9, v15, v5, v16);
          v5[(_DWORD)v9] = 46;
          v9[129] = (_BYTE)v5 + 1;
          *((_DWORD *)v9 + 34) = 0;
          *((_DWORD *)v9 + 35) = v5 + 3;
          v12 = *((_DWORD *)v9 + 35) & 0x7FFFFFFF;
          *((_DWORD *)v9 + 34) = *((_DWORD *)v9 + 34);
          *((_DWORD *)v9 + 35) = v12;
          goto LABEL_22;
        }
        _strncpy_s(v9, v15, v5, v16);
        v10 = v5 + 3;
        v5[(_DWORD)v9] = 46;
        LOBYTE(v5) = (_BYTE)v5 + 1;
      }
    }
    v9[129] = (char)v5;
    *((_DWORD *)v9 + 34) = 0;
    *((_DWORD *)v9 + 35) = v10;
    v11 = *((_DWORD *)v9 + 35) | 0x80000000;
    *((_DWORD *)v9 + 34) = *((_DWORD *)v9 + 34);
    *((_DWORD *)v9 + 35) = v11;
LABEL_22:
    result = (struct TraceLoggingCorrelationVector *)v9;
    v9[(unsigned __int8)v9[129]] = 0;
    return result;
  }
  return 0;
}
