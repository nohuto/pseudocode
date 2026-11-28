/*
 * XREFs of sub_1803FE3A0 @ 0x1803FE3A0
 * Callers:
 *     sub_1803FE3DC @ 0x1803FE3DC (sub_1803FE3DC.c)
 *     sub_1803FED90 @ 0x1803FED90 (sub_1803FED90.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_1803FE3A0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 < 0 )
    sub_18005FD40(2 * v2);
  return sub_18001757C((__int64 *)(a1 + 128));
}
