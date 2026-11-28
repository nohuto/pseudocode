/*
 * XREFs of sub_180233350 @ 0x180233350
 * Callers:
 *     sub_18023340C @ 0x18023340C (sub_18023340C.c)
 *     sub_180234694 @ 0x180234694 (sub_180234694.c)
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 *     sub_180261E08 @ 0x180261E08 (sub_180261E08.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180238500 @ 0x180238500 (sub_180238500.c)
 */

__int64 __fastcall sub_180233350(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 2;
  v3 = (int)a2;
  if ( (qword_180705B40 & 0x80000) != 0 )
    sub_180085790(a1, &stru_18064A760, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v6 = sub_180238500(
         a1,
         *(_QWORD *)(a1 + 16),
         0,
         v3,
         (a1 + 56) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 48) >> 64));
  if ( (qword_180705B40 & 0x80000) != 0 )
    sub_180085790(v5, &stru_180649F60, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return v6;
}
