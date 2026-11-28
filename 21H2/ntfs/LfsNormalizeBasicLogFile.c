/*
 * XREFs of LfsNormalizeBasicLogFile @ 0x1C019A608
 * Callers:
 *     LfsRestartLogFile @ 0x1C0198A18 (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsNormalizeBasicLogFile(_QWORD *a1, int *a2, _WORD *a3, char a4)
{
  int v4; // eax
  int v5; // r9d
  unsigned __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 result; // rax
  unsigned __int64 v12; // rdx

  if ( a4 || (v4 = *a2) == 0 )
  {
    v4 = 4096;
    *a2 = 4096;
  }
  if ( (__int64)*a1 > 0x100000000LL )
  {
    *a1 = 0x100000000LL;
    v5 = 0;
    v4 = *a2;
  }
  else
  {
    v5 = *(_DWORD *)a1;
  }
  *(_DWORD *)a1 = v5 & -v4;
  v6 = (unsigned int)*a2;
  v7 = *a1;
  v8 = (unsigned int)(2 * v6);
  if ( v7 <= v8 )
    goto LABEL_18;
  v9 = v7 - v8;
  v10 = v6;
  while ( 1 )
  {
    v10 >>= 1;
    if ( !v10 )
      break;
    v9 >>= 1;
  }
  if ( v9 < 0x50 )
LABEL_18:
    ExRaiseStatus(-1073741670);
  result = (unsigned __int16)*a3;
  v12 = v6 / 0x140;
  if ( (_WORD)result )
  {
    if ( (unsigned __int16)result > (unsigned __int16)v12 )
      *a3 = v12;
  }
  else
  {
    result = 1LL;
    *a3 = 1;
  }
  return result;
}
