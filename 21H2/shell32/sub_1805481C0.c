/*
 * XREFs of sub_1805481C0 @ 0x1805481C0
 * Callers:
 *     sub_180548688 @ 0x180548688 (sub_180548688.c)
 * Callees:
 *     sub_1805485B0 @ 0x1805485B0 (sub_1805485B0.c)
 */

__int64 __fastcall sub_1805481C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const wchar_t *v5; // rdx

  if ( !a4 || !a1 )
    return 0LL;
  if ( a2 )
  {
    if ( a3 )
      return sub_1805485B0(a1, L"%s\\%s\\%s.mui", a2);
    a3 = a2;
    v5 = L"%s\\%s.mui";
  }
  else if ( a3 )
  {
    v5 = L".\\%s\\%s.mui";
  }
  else
  {
    a3 = a4;
    v5 = L".\\%s.mui";
  }
  return sub_1805485B0(a1, v5, a3);
}
