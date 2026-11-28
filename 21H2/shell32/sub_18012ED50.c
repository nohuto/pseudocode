/*
 * XREFs of sub_18012ED50 @ 0x18012ED50
 * Callers:
 *     sub_180413550 @ 0x180413550 (sub_180413550.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180412E94 @ 0x180412E94 (sub_180412E94.c)
 */

__int64 __fastcall sub_18012ED50(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_180627588, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  v3 = sub_180412E94();
  v5 = v3;
  if ( v3 < 0 )
    sub_180121B74(
      (int)retaddr,
      652,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v3);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(v4, &unk_180627658, v5);
  return 0LL;
}
