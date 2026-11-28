/*
 * XREFs of sub_1803DBCF0 @ 0x1803DBCF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800C7C48 @ 0x1800C7C48 (sub_1800C7C48.c)
 *     sub_1800FFB5C @ 0x1800FFB5C (sub_1800FFB5C.c)
 *     sub_1803DC958 @ 0x1803DC958 (sub_1803DC958.c)
 *     sub_1803DCBF8 @ 0x1803DCBF8 (sub_1803DCBF8.c)
 *     sub_18057CE90 @ 0x18057CE90 (sub_18057CE90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DBCF0(__int64 a1, void **a2)
{
  int v4; // esi
  LPVOID v5; // rbx
  void *v6; // rdi
  unsigned int v7; // r8d
  LPVOID lpMem; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    v10 = 0LL;
    if ( sub_1800C7C48(&v10) )
    {
      v4 = sub_1803DC958(a1, &v10);
      v5 = v10;
      if ( v4 >= 0 )
      {
        lpMem = 0LL;
        if ( sub_1800C7C48(&lpMem) )
        {
          v4 = sub_1803DCBF8(a1, &lpMem);
          v6 = lpMem;
          if ( v4 >= 0 )
          {
            sub_18057CE90((_DWORD)v5, (_DWORD)lpMem, 4, (unsigned int)sub_1803DBAC0, (__int64)sub_1803DBAE0, 0LL);
            if ( v5 )
              v7 = *(_DWORD *)v5;
            else
              v7 = 0;
            v4 = sub_1800FFB5C(*(_QWORD *)(a1 + 48), *((_QWORD *)v5 + 1), v7, a2);
          }
          if ( v6 )
          {
            sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001FFF0, 0LL);
            v6 = 0LL;
          }
        }
        else
        {
          v4 = -2147287032;
          v6 = lpMem;
        }
        if ( v6 )
        {
          sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
          sub_180054C10(0LL);
        }
      }
      if ( v5 )
      {
        sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001FFF0, 0LL);
        v5 = 0LL;
      }
    }
    else
    {
      v4 = -2147287032;
      v5 = v10;
    }
    if ( v5 )
    {
      sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      sub_180054C10(0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
