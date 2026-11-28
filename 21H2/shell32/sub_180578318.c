/*
 * XREFs of sub_180578318 @ 0x180578318
 * Callers:
 *     sub_180578754 @ 0x180578754 (sub_180578754.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180578460 @ 0x180578460 (sub_180578460.c)
 *     sub_180578548 @ 0x180578548 (sub_180578548.c)
 *     sub_1805785B0 @ 0x1805785B0 (sub_1805785B0.c)
 */

__int64 __fastcall sub_180578318(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  _WORD *v6; // rax
  _WORD *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+70h] [rbp+18h] BYREF
  char v14; // [rsp+78h] [rbp+20h] BYREF

  result = sub_180578460(a2, (unsigned int)&v12, (unsigned int)&v13, (unsigned int)&v11, (__int64)&v14);
  if ( !(_DWORD)result )
  {
    v5 = v12;
    if ( !v13 )
    {
      if ( v14 )
        v5 = v12 + 6;
      else
        v5 = v12 + 4;
    }
    if ( v5 <= 0x7FFF )
    {
      v6 = sub_1800B8AC0(0x10000uLL);
      v7 = v6;
      if ( v6 )
      {
        if ( v13 )
        {
          sub_1805785B0(v6, 0x8000LL, a2);
        }
        else
        {
          if ( v14 )
          {
            sub_1805785B0(v6, 0x8000LL, L"\\\\?\\UNC\\");
            v9 = a2 + 4;
          }
          else
          {
            sub_1805785B0(v6, 0x8000LL, L"\\\\?\\");
            v9 = a2;
          }
          sub_180578548(v7, v8, v9);
        }
        if ( v7[v5 - 1] == 92 )
          v7[--v5] = 0;
        v10 = (_WORD *)a1[1];
        if ( v10 != v7 )
        {
          sub_180069DF0(v10);
          a1[1] = v7;
        }
        a1[2] = v5;
        result = 0LL;
        a1[3] = v5;
      }
      else
      {
        return 14LL;
      }
    }
    else
    {
      return 206LL;
    }
  }
  return result;
}
