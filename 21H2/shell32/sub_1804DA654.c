/*
 * XREFs of sub_1804DA654 @ 0x1804DA654
 * Callers:
 *     sub_1804D92A0 @ 0x1804D92A0 (sub_1804D92A0.c)
 *     sub_1804D92B0 @ 0x1804D92B0 (sub_1804D92B0.c)
 *     sub_1804D92F0 @ 0x1804D92F0 (sub_1804D92F0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1804D95BC @ 0x1804D95BC (sub_1804D95BC.c)
 *     sub_1804D9708 @ 0x1804D9708 (sub_1804D9708.c)
 *     sub_18057DD38 @ 0x18057DD38 (sub_18057DD38.c)
 */

__int64 __fastcall sub_1804DA654(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  HWND v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[96]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[16]; // [rsp+90h] [rbp-70h] BYREF
  char v10; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A020, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = sub_1804D9708();
  if ( SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    SHRestrictedMessageBox(v4);
  }
  else
  {
    memset(&v8[4], 0, 0x5CuLL);
    *(_QWORD *)&v8[56] = &v10;
    *(_QWORD *)&v8[16] = hInstance;
    *(_QWORD *)&v8[64] = sub_1804D9280;
    *(_QWORD *)v8 = 0x200010000000060LL;
    *(_QWORD *)&v8[8] = v4;
    *(_QWORD *)&v8[32] = 30272LL;
    *(_DWORD *)&v8[48] = v3;
    sub_1804D95BC(&stru_180636DC8, (__int64)v8);
    sub_1804D95BC(&stru_180677300, (__int64)v8);
    sub_18057DD38(v8);
  }
  DestroyWindow(v4);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_18064BA00, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
