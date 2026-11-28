/*
 * XREFs of sub_1800D9460 @ 0x1800D9460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D9308 @ 0x1800D9308 (sub_1800D9308.c)
 */

__int64 __fastcall sub_1800D9460(__int64 a1, __int64 a2, __int128 *a3, _DWORD *a4)
{
  int v4; // edx
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v8; // edx
  int v9; // edx
  __int128 v10; // xmm0
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)a2 <= 0x3B )
  {
    if ( (_DWORD)a2 == 59 )
    {
      if ( a3 == (__int128 *)1 )
        *a4 = 2;
    }
    else
    {
      if ( (_DWORD)a2 == 14 )
        return sub_18011019C();
      if ( (_DWORD)a2 != 17 )
      {
        if ( (_DWORD)a2 == 33 )
          return sub_180473F60();
        if ( (_DWORD)a2 != 47 )
        {
          if ( (_DWORD)a2 == 54 )
            return sub_180473BE4();
          if ( (_DWORD)a2 != 58 )
            return 2147500037LL;
          return sub_180474060(a1, a2, a4);
        }
      }
    }
    return 0LL;
  }
  v4 = a2 - 63;
  if ( !v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))(**(_QWORD **)(a1 + 80) + 152LL))(
             *(_QWORD *)(a1 + 80),
             a4 + 130,
             260LL);
  v5 = (unsigned int)(v4 - 21);
  if ( !(_DWORD)v5 )
    return sub_180473DDC(a1, v5, a4);
  v6 = (unsigned int)(v5 - 10);
  if ( !(_DWORD)v6 )
    return sub_1800D951C(a1, v6, a4);
  v8 = v6 - 1;
  if ( !v8 )
  {
    v10 = *a3;
    *(_DWORD *)(a1 + 88) = 0;
    v11 = v10;
    sub_1800D9308(a1, &v11);
    return 0LL;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 13 )
      return sub_180474010();
    return 2147500037LL;
  }
  *(_QWORD *)a4 = 0LL;
  return 2147500033LL;
}
