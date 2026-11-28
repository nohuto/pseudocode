/*
 * XREFs of sub_1803AF188 @ 0x1803AF188
 * Callers:
 *     sub_1803AD890 @ 0x1803AD890 (sub_1803AD890.c)
 *     sub_1803AE1A0 @ 0x1803AE1A0 (sub_1803AE1A0.c)
 *     sub_1803AECB0 @ 0x1803AECB0 (sub_1803AECB0.c)
 * Callees:
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     sub_1803AD164 @ 0x1803AD164 (sub_1803AD164.c)
 */

__int64 __fastcall sub_1803AF188(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        __int64 *a4)
{
  __int64 v4; // rbx
  BOOL v9; // esi

  v4 = *(_QWORD *)(a1 + 56);
  v9 = 1;
  if ( (unsigned int)sub_18004F2D0(
                       (int (__fastcall ***)(_QWORD, const IID *, __int64 *))a3,
                       *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 40)) )
  {
    *a4 = *(_QWORD *)(a1 + 40);
  }
  else
  {
    while ( 1 )
    {
      if ( !v4 )
      {
        *a4 = 0LL;
        return 2147500037LL;
      }
      if ( (unsigned int)sub_1803AD164(v4, a2, v9)
        && (unsigned int)sub_18004F2D0((int (__fastcall ***)(_QWORD, const IID *, __int64 *))v4, a3) )
      {
        break;
      }
      v9 = v9 && *(_DWORD *)(v4 + 36) == 2;
      v4 = *(_QWORD *)(v4 + 128);
    }
    *a4 = v4;
  }
  return 0LL;
}
