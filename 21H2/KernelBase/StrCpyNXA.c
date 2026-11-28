/*
 * XREFs of StrCpyNXA @ 0x1800E5D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BYTE *__fastcall StrCpyNXA(_BYTE *a1, __int64 a2, int a3)
{
  int v3; // r8d
  __int64 v4; // rdx
  char v5; // al
  _BYTE *v6; // r9

  if ( a3 > 0 )
  {
    if ( a2 )
    {
      v3 = a3 - 1;
      if ( v3 > 0 )
      {
        v4 = a2 - (_QWORD)a1;
        while ( 1 )
        {
          v5 = a1[v4];
          v6 = a1;
          *a1++ = v5;
          if ( !v5 )
            break;
          if ( --v3 <= 0 )
            goto LABEL_9;
        }
        a1 = v6;
      }
    }
LABEL_9:
    *a1 = 0;
  }
  return a1;
}
