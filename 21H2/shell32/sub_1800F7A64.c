/*
 * XREFs of sub_1800F7A64 @ 0x1800F7A64
 * Callers:
 *     sub_1800F74A0 @ 0x1800F74A0 (sub_1800F74A0.c)
 *     sub_18031B420 @ 0x18031B420 (sub_18031B420.c)
 *     sub_1803684D0 @ 0x1803684D0 (sub_1803684D0.c)
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_18038AD50 @ 0x18038AD50 (sub_18038AD50.c)
 *     sub_1804CDA40 @ 0x1804CDA40 (sub_1804CDA40.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     sub_1800F7B38 @ 0x1800F7B38 (sub_1800F7B38.c)
 */

__int64 __fastcall sub_1800F7A64(__int64 *a1, _WORD *a2, __int64 a3, int a4)
{
  const WCHAR *v6; // rcx
  PWSTR v9; // rax
  __int64 v10; // rdi
  int v11; // ebx

  *a2 = 0;
  v6 = (const WCHAR *)*a1;
  if ( v6 )
  {
    v9 = StrChrW_0(v6, 0x5Cu);
    v10 = (__int64)v9;
    if ( v9 )
    {
      if ( (unsigned __int64)v9 <= *a1 )
      {
        v10 = 0LL;
        v11 = -2147024809;
      }
      else
      {
        sub_1800C6D7C(a2, a3, *a1, (int)(((__int64)v9 - *a1) >> 1));
        v11 = 0;
        v10 = (v10 + 2) & -(__int64)(*(_WORD *)(v10 + 2) != 0);
      }
    }
    else
    {
      v11 = sub_180092E30(a2, a3, *a1);
    }
    *a1 = v10;
    if ( v11 >= 0 && a4 && !(unsigned int)sub_1800F7B38(a2) )
    {
      *a2 = 0;
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v11;
}
