/*
 * XREFs of sub_180339FD4 @ 0x180339FD4
 * Callers:
 *     sub_18033A828 @ 0x18033A828 (sub_18033A828.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180326C0C @ 0x180326C0C (sub_180326C0C.c)
 *     sub_180326CA8 @ 0x180326CA8 (sub_180326CA8.c)
 *     sub_18032CBB8 @ 0x18032CBB8 (sub_18032CBB8.c)
 *     sub_1803310EC @ 0x1803310EC (sub_1803310EC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180339FD4(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // edi
  int v4; // edx
  int v5; // r10d
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h] BYREF

  v2 = a1 + 424;
  v3 = sub_180326CA8(a1 + 424, 0LL, 0LL, 0LL, &v10, 0LL, 0LL);
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    v11 = 0LL;
    v3 = sub_180326C0C(v2, &v12, &v11);
    if ( v3 >= 0 )
    {
      v4 = 0;
      if ( v12 || v11 )
        v4 = 1;
      v5 = v4 | 2;
      if ( (*(_DWORD *)(a1 + 164) & 0x4000000) == 0 )
        v5 = v4;
      v3 = sub_18032CBB8(
             *(DirectUI::Element ***)(a1 + 152),
             *(_DWORD *)(a1 + 144),
             *(_DWORD *)(a1 + 200),
             v10,
             v12,
             v11,
             v5);
      if ( v3 >= 0 )
      {
        v6 = *(DirectUI::Element **)(a1 + 152);
        v7 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(v6, v7);
        sub_1803310EC(a1, (__int64)Descendent);
      }
    }
    sub_180006170(&v11);
    sub_180006170(&v12);
  }
  return (unsigned int)v3;
}
