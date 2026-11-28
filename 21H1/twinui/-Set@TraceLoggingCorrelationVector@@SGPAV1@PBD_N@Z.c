/*
 * XREFs of ?Set@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x1024D2C7
 * Callers:
 *     ?IncrementCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C8CD (-IncrementCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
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

struct TraceLoggingCorrelationVector *__thiscall TraceLoggingCorrelationVector::Set(const char *this)
{
  char v2; // al
  char v3; // bl
  unsigned int v4; // edx
  unsigned int v5; // ecx
  _BYTE *v6; // eax
  char *v7; // eax
  _BYTE *v8; // eax
  char *v9; // esi
  int v10; // ecx
  unsigned int v11; // edx
  struct TraceLoggingCorrelationVector *result; // eax
  char *v13; // eax
  _BYTE *v14; // eax
  char *v15; // eax
  _BYTE *v16; // eax
  rsize_t v17; // [esp-Ch] [ebp-3Ch]
  rsize_t v18; // [esp-Ch] [ebp-3Ch]
  rsize_t v19; // [esp+0h] [ebp-30h]
  void *v20; // [esp+14h] [ebp-1Ch]
  unsigned int v21; // [esp+18h] [ebp-18h]
  char *String; // [esp+1Ch] [ebp-14h]
  char *Stringa; // [esp+1Ch] [ebp-14h]
  char *Stringb; // [esp+1Ch] [ebp-14h]
  char v25; // [esp+23h] [ebp-Dh]

  v2 = TraceLoggingCorrelationVector::ValidateImpl(this, 1);
  v3 = v2;
  v25 = v2;
  if ( !v2 )
    return 0;
  v4 = v2 != 1 ? 129 : 65;
  v5 = strlen(this);
  String = (char *)v5;
  v21 = v5 + 1;
  if ( v5 + 1 <= v4 && this[v5 - 1] == 33 )
  {
    if ( v3 == 1 )
    {
      v8 = operator new(0x90u);
      if ( v8 )
      {
        v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v8, 0);
        goto LABEL_10;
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
LABEL_10:
        v9 = v7;
        goto LABEL_12;
      }
    }
    v9 = 0;
LABEL_12:
    if ( v9 )
    {
      HIDWORD(v17) = this;
      LODWORD(v17) = 129;
      _strncpy_s(v9, v17, String - 1, v19);
      v9[129] = (_BYTE)String - 1;
      *((_DWORD *)v9 + 34) = 0;
      *((_DWORD *)v9 + 35) = v21;
      v10 = *((_DWORD *)v9 + 34);
      v11 = *((_DWORD *)v9 + 35) | 0x80000000;
LABEL_14:
      *((_DWORD *)v9 + 34) = v10;
      result = (struct TraceLoggingCorrelationVector *)v9;
      *((_DWORD *)v9 + 35) = v11;
      v9[(unsigned __int8)v9[129]] = 0;
      return result;
    }
    return 0;
  }
  if ( v5 + 2 > v4 )
    return 0;
  v13 = _strrchr(this, 46);
  if ( !v13 )
    return 0;
  Stringa = v13 + 1;
  __set_errno(0);
  v20 = (void *)_strtol(Stringa, 0, 10);
  if ( !v20 && *Stringa != 48 && Stringa[1] )
    return 0;
  if ( *__errno() == 34 )
    return 0;
  if ( v25 == 1 )
  {
    v16 = operator new(0x90u);
    if ( v16 )
    {
      v15 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v16, 0);
      goto LABEL_27;
    }
  }
  else
  {
    if ( v25 != 2 )
      return 0;
    v14 = operator new(0x90u);
    if ( v14 )
    {
      v15 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v14, 0);
LABEL_27:
      v9 = v15;
      goto LABEL_29;
    }
  }
  v9 = 0;
LABEL_29:
  if ( v9 )
  {
    HIDWORD(v18) = this;
    LODWORD(v18) = 129;
    Stringb = (char *)(Stringa - this);
    _strncpy_s(v9, v18, Stringb, v19);
    v9[129] = (char)Stringb;
    *((_DWORD *)v9 + 34) = v20;
    *((_DWORD *)v9 + 35) = v21;
    v10 = *((_DWORD *)v9 + 34);
    v11 = *((_DWORD *)v9 + 35) & 0x7FFFFFFF;
    goto LABEL_14;
  }
  return 0;
}
