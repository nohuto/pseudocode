/*
 * XREFs of sub_180571BA0 @ 0x180571BA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180564050 @ 0x180564050 (sub_180564050.c)
 *     sub_180564CFC @ 0x180564CFC (sub_180564CFC.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056F0A0 @ 0x18056F0A0 (sub_18056F0A0.c)
 *     sub_18057120C @ 0x18057120C (sub_18057120C.c)
 *     sub_180571294 @ 0x180571294 (sub_180571294.c)
 *     sub_180571310 @ 0x180571310 (sub_180571310.c)
 *     sub_180571670 @ 0x180571670 (sub_180571670.c)
 *     sub_180572A60 @ 0x180572A60 (sub_180572A60.c)
 */

__int64 __fastcall sub_180571BA0(__int64 a1, ITEMIDLIST *a2, unsigned int a3, unsigned int a4)
{
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF

  if ( (*(_DWORD *)(a1 + 424) & 0x800) == 0
    || (v9 = 0LL, LODWORD(v9) = 2, result = sub_18056DF04(a1, a2, 6u, 0LL, (__int64)&v9), (SBYTE8(v9) & 0x80u) == 0) )
  {
    if ( (a3 & 1) == 0 )
    {
      if ( sub_180571310(a1, a4) )
        --a4;
      sub_180571670(a1, 1);
    }
    if ( (a3 & 2) != 0 && (*(_DWORD *)(a1 + 424) & 0x200) != 0 && (unsigned int)sub_180571294(a1, (__int64)a2) )
    {
      a3 &= ~2u;
      if ( (*(_DWORD *)(a1 + 424) & 0x400) != 0 )
        a4 = 0;
      else
        a4 = sub_18057120C(a1);
    }
    sub_180564050(a1, a2, a3, a4);
    result = sub_18056F0A0(*(IUnknown **)(*(_QWORD *)(a1 + 416) + 8LL), *(ITEMIDLIST **)(a1 + 208), 0x20u);
    if ( (a3 & 1) == 0 )
    {
      sub_180571670(a1, 0);
      sub_180564CFC(a1);
      return sub_180572A60(a1);
    }
  }
  return result;
}
