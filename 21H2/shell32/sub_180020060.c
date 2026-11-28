/*
 * XREFs of sub_180020060 @ 0x180020060
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002653C @ 0x18002653C (sub_18002653C.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180020060(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx

  v1 = a1 + 136;
  if ( *(_QWORD *)(a1 + 136) )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( v3 )
    {
      if ( (qword_180705B40 & 1) != 0 )
      {
        sub_180085790(v3, &unk_18064B840);
        v3 = *(_QWORD *)(a1 + 64);
      }
      sub_18002653C(v3, a1 + 108);
      if ( (qword_180705B40 & 1) != 0 )
        sub_180085790(v4, &unk_18064A790);
    }
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_1800593E8(v1, 0LL);
  return 0LL;
}
