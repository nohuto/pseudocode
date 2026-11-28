/*
 * XREFs of sub_1803EE950 @ 0x1803EE950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803EF120 @ 0x1803EF120 (sub_1803EF120.c)
 *     sub_1803EF6D4 @ 0x1803EF6D4 (sub_1803EF6D4.c)
 *     sub_1803EFE70 @ 0x1803EFE70 (sub_1803EFE70.c)
 *     sub_1803F08C8 @ 0x1803F08C8 (sub_1803F08C8.c)
 */

__int64 __fastcall sub_1803EE950(__int64 a1, HWND a2, const RECT *a3, const RECT *a4, unsigned int a5)
{
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // r8
  _BYTE v13[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064AF30, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  *(_QWORD *)(a1 + 120) = a2;
  CopyRect((LPRECT)(a1 + 152), a4);
  CopyRect((LPRECT)(a1 + 136), a3);
  if ( *(_QWORD *)(a1 + 112) )
  {
    v10 = sub_1803EF120(a1, a1 + 136, a1 + 152);
    if ( v10 >= 0 )
      sub_1803F08C8(a1 - 48, a5, 31LL);
  }
  else
  {
    *(_DWORD *)(a1 + 220) = 0;
    *(_DWORD *)(a1 + 104) = 0;
    *(_DWORD *)(a1 + 224) = 0;
    *(_DWORD *)(a1 + 228) = 1;
    *(_DWORD *)(a1 + 240) = 1;
    sub_1803F08C8(a1 - 48, a5 & 0xFFFFFFF3, 19LL);
    *(_DWORD *)(a1 + 240) = 0;
    v10 = sub_1803EF6D4((LPVOID)(a1 - 48), a2);
    if ( v10 >= 0 )
    {
      *(_DWORD *)(a1 + 184) |= 1u;
      *(_WORD *)(a1 + 260) = SendMessageW(a2, 0x129u, 0LL, 0LL);
      if ( (a5 & 0xC) != 0 )
        sub_1803F08C8(a1 - 48, a5 & 0xC, 12LL);
    }
    sub_1803EFE70(a1 - 48, *(_QWORD *)(a1 + 112));
  }
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(v9, &stru_18064BE00, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return (unsigned int)v10;
}
