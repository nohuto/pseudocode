/*
 * XREFs of sub_1804C1CE0 @ 0x1804C1CE0
 * Callers:
 *     sub_1804BF9C0 @ 0x1804BF9C0 (sub_1804BF9C0.c)
 *     sub_1804C283C @ 0x1804C283C (sub_1804C283C.c)
 *     sub_1804C28D8 @ 0x1804C28D8 (sub_1804C28D8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     sub_18002E604 @ 0x18002E604 (sub_18002E604.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C1CE0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v9 = 0LL;
  v5 = sub_18002E604(&v9, a1, 8u, a2, 1u);
  if ( v5 >= 0 )
  {
    v7 = *(_OWORD *)a2;
    v8 = *(_DWORD *)(a2 + 16);
    v5 = sub_18002667C(&v9, (__int64)&v7, (_WORD *)a3);
  }
  sub_18001757C(&v9);
  return (unsigned int)v5;
}
