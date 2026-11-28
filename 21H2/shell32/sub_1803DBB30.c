/*
 * XREFs of sub_1803DBB30 @ 0x1803DBB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800C7C48 @ 0x1800C7C48 (sub_1800C7C48.c)
 *     sub_1800FFD50 @ 0x1800FFD50 (sub_1800FFD50.c)
 *     sub_1803DC828 @ 0x1803DC828 (sub_1803DC828.c)
 *     sub_1803DCABC @ 0x1803DCABC (sub_1803DCABC.c)
 *     sub_18057CE90 @ 0x18057CE90 (sub_18057CE90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DBB30(__int64 a1, void **a2)
{
  __int64 v4; // rdi
  int v5; // esi
  LPVOID v6; // rbx
  void *v7; // rdi
  unsigned int v8; // edx
  LPVOID lpMem; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    v11 = 0LL;
    if ( sub_1800C7C48(&v11) )
    {
      v4 = a1 - 16;
      v5 = sub_1803DC828(a1 - 16, &v11);
      v6 = v11;
      if ( v5 >= 0 )
      {
        lpMem = 0LL;
        if ( sub_1800C7C48(&lpMem) )
        {
          v5 = sub_1803DCABC(v4, &lpMem);
          v7 = lpMem;
          if ( v5 >= 0 )
          {
            sub_18057CE90((_DWORD)v6, (_DWORD)lpMem, 4, (unsigned int)sub_1803DBAC0, (__int64)sub_1803DBAE0, 0LL);
            if ( v6 )
              v8 = *(_DWORD *)v6;
            else
              v8 = 0;
            v5 = sub_1800FFD50(*((_QWORD *)v6 + 1), v8, a2);
          }
          if ( v7 )
          {
            sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001FFF0, 0LL);
            v7 = 0LL;
          }
        }
        else
        {
          v5 = -2147287032;
          v7 = lpMem;
        }
        if ( v7 )
        {
          sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
          sub_180054C10(0LL);
        }
      }
      if ( v6 )
      {
        sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001FFF0, 0LL);
        v6 = 0LL;
      }
    }
    else
    {
      v5 = -2147287032;
      v6 = v11;
    }
    if ( v6 )
    {
      sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      sub_180054C10(0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
