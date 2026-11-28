/*
 * XREFs of ?ValidateImpl@TraceLoggingCorrelationVector@@CG?AW4CvVersion@1@PBD_N@Z @ 0x1024DE86
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x1024C2B4 (-Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x1024D2C7 (-Set@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __fastcall TraceLoggingCorrelationVector::ValidateImpl(const char *a1, char a2)
{
  const char *v2; // edi
  char *v4; // edx
  char v5; // cl
  unsigned int v7; // ebx
  unsigned int v8; // esi
  char v9; // al
  unsigned int v10; // esi
  char *v11; // eax
  int v12; // edi
  const char *v13; // edi
  rsize_t v14; // [esp-Ch] [ebp-34h]
  rsize_t v15; // [esp+0h] [ebp-28h]
  char v17; // [esp+17h] [ebp-11h]
  int Destination; // [esp+18h] [ebp-10h] BYREF
  int v19; // [esp+1Ch] [ebp-Ch]
  __int16 v20; // [esp+20h] [ebp-8h]
  char v21; // [esp+22h] [ebp-6h]

  v2 = a1;
  v4 = (char *)(_strchr(a1, 46) - a1);
  if ( v4 == (char *)22 )
  {
    v5 = 2;
  }
  else
  {
    if ( v4 != (char *)16 )
      return 0;
    v5 = 1;
  }
  v17 = v5;
  if ( a2 )
    return v5;
  v7 = strlen(v2);
  v8 = 0;
  if ( v5 == 1 )
  {
    if ( v7 <= 0x41 )
      goto LABEL_11;
  }
  else if ( v7 <= 0x81 )
  {
LABEL_11:
    while ( 1 )
    {
      v9 = v2[v8];
      if ( (v9 < 48 || v9 > 57) && (v9 < 65 || v9 > 90) && (v9 < 97 || v9 > 122) && v9 != 43 && v9 != 47 )
        break;
      if ( ++v8 >= (unsigned int)v4 )
      {
        while ( v2[v8] == 46 )
        {
          v10 = v8 + 1;
          if ( v10 >= v7 )
            break;
          Destination = 0;
          v19 = 0;
          v20 = 0;
          v21 = 0;
          v11 = _strchr(&a1[v10], 46);
          v12 = v11 ? v11 - a1 : v7;
          v13 = (const char *)(v12 - v10);
          if ( (unsigned int)v13 > 0xB )
            break;
          HIDWORD(v14) = &a1[v10];
          LODWORD(v14) = 11;
          _strncpy_s((char *)&Destination, v14, v13, v15);
          __set_errno(0);
          if ( !_strtol((const char *)&Destination, 0, 10) && (_BYTE)Destination != 48 && BYTE1(Destination) )
            break;
          if ( *__errno() == 34 )
            break;
          v8 = (unsigned int)&v13[v10];
          v2 = a1;
          if ( v8 >= v7 )
            return v17;
        }
        return 0;
      }
    }
  }
  return 0;
}
