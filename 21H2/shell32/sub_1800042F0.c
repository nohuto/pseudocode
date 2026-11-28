/*
 * XREFs of sub_1800042F0 @ 0x1800042F0
 * Callers:
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 * Callees:
 *     sub_180004620 @ 0x180004620 (sub_180004620.c)
 *     sub_18024AA24 @ 0x18024AA24 (sub_18024AA24.c)
 *     sub_18024AD94 @ 0x18024AD94 (sub_18024AD94.c)
 */

__int64 __fastcall sub_1800042F0(__int64 a1, int a2)
{
  __int64 v4; // rdx
  int v5; // ebx

  v5 = sub_180004620();
  if ( v5 < 0 )
  {
    if ( a2 == 393246 )
    {
      LOBYTE(v4) = 1;
      sub_18024AA24(&unk_180704148, v4);
      return (unsigned int)sub_18024AD94(a1 - 8);
    }
    else if ( a2 == 33685521 && !StrCmpICW((LPCWSTR)(a1 + 40), L"runas") )
    {
      return 0;
    }
  }
  return (unsigned int)v5;
}
