/*
 * XREFs of sub_180120F7C @ 0x180120F7C
 * Callers:
 *     sub_180120F18 @ 0x180120F18 (sub_180120F18.c)
 * Callees:
 *     sub_1800DCD30 @ 0x1800DCD30 (sub_1800DCD30.c)
 *     sub_180120EDC @ 0x180120EDC (sub_180120EDC.c)
 */

__int64 __fastcall sub_180120F7C(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // r14
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int16 v10; // r9
  unsigned int v11; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 32);
  v7 = 0;
  if ( *(_WORD *)(v4 + 4) )
  {
    do
    {
      if ( sub_180120EDC((_DWORD *)(v5 + 12LL * v7)) )
      {
        if ( (*(_BYTE *)(v9 + 4) & 1) != 0 )
          goto LABEL_9;
        v11 = 0;
        if ( !v10 )
        {
LABEL_8:
          v8 = v9;
LABEL_9:
          result = sub_1800DCD30(v8, a3);
          if ( !(_DWORD)result )
            return result;
          goto LABEL_10;
        }
        while ( v11 == v7 || *(_DWORD *)v9 != *(_DWORD *)(v5 + 12LL * v11) )
        {
          if ( ++v11 >= v10 )
            goto LABEL_8;
        }
      }
LABEL_10:
      result = *(unsigned __int16 *)(v4 + 4);
      ++v7;
    }
    while ( v7 < (unsigned int)result );
  }
  return result;
}
