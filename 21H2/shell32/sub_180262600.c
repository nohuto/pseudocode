/*
 * XREFs of sub_180262600 @ 0x180262600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802620E4 @ 0x1802620E4 (sub_1802620E4.c)
 */

__int64 __fastcall sub_180262600(__int64 a1, unsigned int a2, __int64 *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rbp
  _DWORD *v9; // rax
  _DWORD v11[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( a2 )
    {
      v8 = a2;
      do
      {
        *a4 = 9339;
        if ( (int)sub_1802620E4(*(__int64 **)(a1 + 24), *a3, (__int64)&stru_180622610, v11, 0x14u) >= 0 )
        {
          v9 = &unk_180654858;
          while ( v11[0] != *v9 )
          {
            v9 += 2;
            if ( v9 == (_DWORD *)&unk_180654878 )
              goto LABEL_11;
          }
          *a4 = v9[1];
        }
LABEL_11:
        ++a3;
        ++a4;
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return v4;
}
