/*
 * XREFs of sub_180320CA0 @ 0x180320CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18031FC78 @ 0x18031FC78 (sub_18031FC78.c)
 *     sub_18031FE3C @ 0x18031FE3C (sub_18031FE3C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180320CA0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  unsigned int v6; // esi
  _DWORD *v7; // rdi
  __int64 *v8; // rax
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+38h] [rbp-28h]
  LPVOID *p_lpMem; // [rsp+40h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-18h] BYREF

  lpMem = 0LL;
  if ( sub_180035524((__int64 *)&lpMem, 8LL) )
  {
    v5 = 0;
    v12 = a1 - 16;
    v6 = 0;
    v7 = &unk_18065C290;
    while ( v5 >= 0 )
    {
      p_lpMem = 0LL;
      v10 = *(_OWORD *)v7;
      v11 = v7[4];
      v5 = sub_18031FE3C((__int64)&v10, v4, &p_lpMem);
      if ( v5 >= 0 )
      {
        v5 = sub_1800FE694((__int64 *)&lpMem, (__int64)p_lpMem);
        v8 = (__int64 *)p_lpMem;
        if ( v5 >= 0 )
          v8 = 0LL;
        p_lpMem = (LPVOID *)v8;
      }
      sub_1800056F0((__int64 *)&p_lpMem);
      ++v6;
      v7 += 5;
      if ( v6 >= 8 )
      {
        if ( v5 >= 0 )
        {
          p_lpMem = &lpMem;
          v5 = sub_18031FC78((__int64 **)&p_lpMem, v4, a2);
        }
        break;
      }
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( lpMem )
  {
    sub_180049370(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    lpMem = 0LL;
    sub_180054C10(0LL);
  }
  return (unsigned int)v5;
}
