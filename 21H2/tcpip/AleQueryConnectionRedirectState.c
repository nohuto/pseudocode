/*
 * XREFs of AleQueryConnectionRedirectState @ 0x1C0130A70
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 */

__int64 __fastcall AleQueryConnectionRedirectState(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  _QWORD *i; // r9
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v10; // rax

  if ( a1 )
  {
    if ( a1[42] == a2 )
    {
      v4 = a1[43];
      if ( v4 && a3 )
        *a3 = v4;
      v3 = 1;
    }
    else
    {
      for ( i = (_QWORD *)a1[6]; ; i = (_QWORD *)i[6] )
      {
        if ( !i )
        {
          v3 = 2;
          goto LABEL_13;
        }
        if ( i[42] == a2 )
          break;
      }
      v10 = i[43];
      if ( v10 && a3 )
        *a3 = v10;
      v3 = 3;
    }
  }
  else
  {
    v3 = 0;
  }
LABEL_13:
  if ( (unsigned int)dword_1C01FF8C0 > 4 && tlgKeywordOn((__int64)&dword_1C01FF8C0, 4LL) )
  {
    if ( v6 )
      v7 = *(_QWORD *)(v6 + 456);
    WfpCalloutDiagTraceQueryConnectionRedirectState(v7, v8, v3);
  }
  return v3;
}
