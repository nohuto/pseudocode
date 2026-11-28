/*
 * XREFs of sub_1803FE33C @ 0x1803FE33C
 * Callers:
 *     sub_1803FE5AC @ 0x1803FE5AC (sub_1803FE5AC.c)
 *     sub_1803FED10 @ 0x1803FED10 (sub_1803FED10.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_1803FE33C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 160);
  if ( v2 < 0 )
    sub_18005FD40(2 * v2);
  return sub_18001757C((__int64 *)(a1 + 128));
}
