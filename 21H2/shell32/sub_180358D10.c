/*
 * XREFs of sub_180358D10 @ 0x180358D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180355448 @ 0x180355448 (sub_180355448.c)
 */

__int64 __fastcall sub_180358D10(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064B0F0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  IUnknown_Set((IUnknown **)(a1 + 368), a2);
  IUnknown_Set((IUnknown **)(a1 + 376), a2);
  *(_DWORD *)(a1 + 96) = 0;
  if ( *(_QWORD *)(a1 + 352) )
    sub_180355448(a1, a2);
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(v5, &stru_18064B0E0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
