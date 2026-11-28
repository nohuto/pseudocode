/*
 * XREFs of ?ValidateImpl@TraceLoggingCorrelationVector@@CG?AW4CvVersion@1@PBD_N@Z @ 0x698EFAB3
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x698EF8A3 (-Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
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
  unsigned int v13; // edi
  char v15; // [esp+17h] [ebp-11h]
  int String; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+1Ch] [ebp-Ch]
  __int16 v18; // [esp+20h] [ebp-8h]
  char v19; // [esp+22h] [ebp-6h]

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
  v15 = v5;
  if ( a2 )
    return v5;
  v7 = strlen(v2);
  v8 = 0;
  if ( v5 == 1 )
  {
    if ( v7 <= 0x41 )
      goto LABEL_12;
  }
  else if ( v7 <= 0x81 )
  {
LABEL_12:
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
          String = 0;
          v17 = 0;
          v18 = 0;
          v19 = 0;
          v11 = _strchr(&a1[v10], 46);
          v12 = v11 ? v11 - a1 : v7;
          v13 = v12 - v10;
          if ( v13 > 0xB )
            break;
          __o_strncpy_s(&String, 11, &a1[v10], v13);
          __o__set_errno(0);
          if ( !_strtol((const char *)&String, 0, 10) && (_BYTE)String != 48 && BYTE1(String) )
            break;
          if ( *__errno() == 34 )
            break;
          v8 = v13 + v10;
          v2 = a1;
          if ( v8 >= v7 )
            return v15;
        }
        return 0;
      }
    }
  }
  return 0;
}
