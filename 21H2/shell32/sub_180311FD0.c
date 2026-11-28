/*
 * XREFs of sub_180311FD0 @ 0x180311FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180312AD4 @ 0x180312AD4 (sub_180312AD4.c)
 *     sub_180315680 @ 0x180315680 (sub_180315680.c)
 */

__int64 __fastcall sub_180311FD0(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // ebx
  int v10; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-44h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064A0E0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  if ( !*(_DWORD *)(a1 + 8) )
  {
    sub_180315680(a1, (unsigned int)&v11, (unsigned int)&v10, *(_DWORD *)(a1 + 56) > 0x5Au ? 4 : 0, a4);
    v8 = sub_180312AD4(a1, a2, a3, v11, 2, v10, *(_DWORD *)(a1 + 56), 100);
  }
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064B590, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  if ( !v8 )
    return 1;
  return v8;
}
