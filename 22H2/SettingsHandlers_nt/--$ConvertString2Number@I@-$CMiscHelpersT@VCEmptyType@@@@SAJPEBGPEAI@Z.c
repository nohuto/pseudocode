/*
 * XREFs of ??$ConvertString2Number@I@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z @ 0x180209BF0
 * Callers:
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180207DB4 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::ConvertString2Number<unsigned int>(char *a1, unsigned int *a2)
{
  char *v2; // rdi
  __int16 v3; // ax
  char *v4; // r13
  int v5; // ebx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // esi
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  unsigned int v11; // r15d
  unsigned int v12; // r12d
  unsigned int v13; // r15d

  v2 = a1;
  do
  {
    v3 = *(_WORD *)a1;
    v4 = a1;
    a1 += 2;
  }
  while ( v3 );
  if ( v4 - v2 < 0 || ((v4 - v2) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
LABEL_4:
    v5 = -2147024809;
    v6 = -2147024809;
  }
  else
  {
    v5 = 0;
    if ( *(_WORD *)v2 == 45 )
    {
      v5 = -2147024809;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
    }
    else if ( *(_WORD *)v2 == 43 )
    {
      v2 += 2;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 >= 0 )
    {
      v7 = 0;
      if ( (__int64)((v4 - v2) & 0xFFFFFFFFFFFFFFFEuLL) >= 4
        && *(_WORD *)v2 == 48
        && ((*((_WORD *)v2 + 1) - 88) & 0xFFDF) == 0 )
      {
        v7 = 1;
        v2 += 4;
      }
      v8 = 0;
      if ( v2 >= v4 )
      {
LABEL_48:
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v5 = 0;
        *a2 = v8;
        goto LABEL_49;
      }
      if ( v7 )
      {
        while ( 1 )
        {
          v5 = 0;
          if ( v8 )
          {
            if ( (v8 & 0xFFFFFFF) == v8 )
            {
              v8 *= 16;
            }
            else
            {
              v5 = -2147024362;
              CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
            }
          }
          else
          {
            v8 = 0;
          }
          v9 = v8;
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
          if ( v5 < 0 )
            break;
          if ( (unsigned __int16)(*(_WORD *)v2 - 97) > 5u )
          {
            if ( (unsigned __int16)(*(_WORD *)v2 - 65) > 5u )
            {
              if ( (unsigned __int16)(*(_WORD *)v2 - 48) > 9u )
                goto LABEL_4;
              v10 = v8 - 48;
            }
            else
            {
              v10 = v8 - 55;
            }
          }
          else
          {
            v10 = v8 - 87;
          }
          v11 = *(unsigned __int16 *)v2 + v10;
          if ( v11 < v8 )
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          else
            v8 = v11;
          v5 = v11 < v9 ? 0x80070216 : 0;
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
          if ( v11 < v9 )
            break;
          v2 += 2;
          if ( v2 >= v4 )
            goto LABEL_48;
        }
      }
      else
      {
        while ( 1 )
        {
          v5 = 0;
          if ( v8 )
          {
            if ( 10 * v8 / 0xA == v8 )
            {
              v8 *= 10;
            }
            else
            {
              v5 = -2147024362;
              CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
            }
          }
          else
          {
            v8 = 0;
          }
          v12 = v8;
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
          if ( v5 < 0 )
            break;
          if ( (unsigned __int16)(*(_WORD *)v2 - 48) > 9u )
            goto LABEL_4;
          v13 = *(unsigned __int16 *)v2 + v8 - 48;
          if ( v13 < v8 )
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          else
            v8 = *(unsigned __int16 *)v2 + v8 - 48;
          v5 = v13 < v12 ? 0x80070216 : 0;
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
          if ( v13 < v12 )
            break;
          v2 += 2;
          if ( v2 >= v4 )
            goto LABEL_48;
        }
      }
    }
    v6 = v5;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_49:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
