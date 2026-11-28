/*
 * XREFs of sub_18008AC28 @ 0x18008AC28
 * Callers:
 *     sub_18008A09C @ 0x18008A09C (sub_18008A09C.c)
 *     sub_18008D460 @ 0x18008D460 (sub_18008D460.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18008AC28(__int64 a1, __int64 a2)
{
  unsigned int v3; // r8d
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // r9

  v3 = -2147467259;
  if ( a2 == *(_QWORD *)(a1 + 48) )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    return 0;
  }
  else
  {
    v4 = (_QWORD *)(a1 + 40);
    v5 = 0LL;
    while ( 1 )
    {
      if ( v5 )
      {
        v5 = (_QWORD *)*v5;
      }
      else
      {
        if ( a1 == -40 )
          return v3;
        v5 = (_QWORD *)*v4;
      }
      if ( !v5 )
        break;
      if ( v5[2] == a2 )
      {
        v6 = (_QWORD *)*v4;
        v7 = 0LL;
        while ( v6 )
        {
          if ( v6 == v5 )
          {
            v8 = (_QWORD *)*v5;
            if ( v7 )
              *v7 = v8;
            else
              *v4 = v8;
            *v5 = 0LL;
            sub_18011498C(v6);
            return 0;
          }
          v7 = v6;
          v6 = (_QWORD *)*v6;
        }
        return 0;
      }
    }
  }
  return v3;
}
