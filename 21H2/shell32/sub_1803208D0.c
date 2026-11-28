/*
 * XREFs of sub_1803208D0 @ 0x1803208D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031FC78 @ 0x18031FC78 (sub_18031FC78.c)
 *     sub_180322000 @ 0x180322000 (sub_180322000.c)
 *     sub_1803223D0 @ 0x1803223D0 (sub_1803223D0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803208D0(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rdx
  LPVOID lpMem; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  LPVOID *p_lpMem; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v13[24]; // [rsp+58h] [rbp-28h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v3 = sub_1803223D0(*(_QWORD *)(a1 - 8), a2, &v11);
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v11 + 120LL))(
           v11,
           0LL,
           &stru_180618118,
           &v10);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v9);
      if ( v3 >= 0 )
      {
        lpMem = 0LL;
        if ( sub_180035524((__int64 *)&lpMem, 16LL) )
        {
          v3 = 0;
          v5 = 0;
          if ( v9 <= 0 )
          {
LABEL_15:
            v3 = sub_180322000(v4, &xmmword_180622258, &lpMem);
            if ( v3 >= 0 )
            {
              p_lpMem = &lpMem;
              v3 = sub_18031FC78((__int64 **)&p_lpMem, v6, a2);
            }
          }
          else
          {
            while ( v3 >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v5, v13);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *, LPVOID **))(*(_QWORD *)v11 + 152LL))(
                       v11,
                       v13,
                       &p_lpMem);
                if ( v3 >= 0
                  && ((unsigned __int16)p_lpMem & 0x100) == 0
                  && ((char)p_lpMem >= 0 || ((unsigned __int8)p_lpMem & 0x10) != 0) )
                {
                  v3 = sub_180322000(v4, v13, &lpMem);
                }
              }
              if ( (int)++v5 >= v9 )
              {
                if ( v3 < 0 )
                  break;
                goto LABEL_15;
              }
            }
          }
        }
        else
        {
          v3 = -2147024882;
        }
        if ( lpMem )
        {
          sub_180049370(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
          lpMem = 0LL;
          sub_180054C10(0LL);
        }
      }
    }
    sub_1800056F0(&v10);
  }
  sub_1800056F0(&v11);
  return (unsigned int)v3;
}
