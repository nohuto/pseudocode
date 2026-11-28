/*
 * XREFs of sub_180275F48 @ 0x180275F48
 * Callers:
 *     sub_180272E1C @ 0x180272E1C (sub_180272E1C.c)
 *     sub_1802734A0 @ 0x1802734A0 (sub_1802734A0.c)
 *     sub_180273800 @ 0x180273800 (sub_180273800.c)
 *     sub_180273880 @ 0x180273880 (sub_180273880.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180272F78 @ 0x180272F78 (sub_180272F78.c)
 *     sub_180273258 @ 0x180273258 (sub_180273258.c)
 *     sub_1802760A4 @ 0x1802760A4 (sub_1802760A4.c)
 *     sub_180276170 @ 0x180276170 (sub_180276170.c)
 *     sub_1802761A4 @ 0x1802761A4 (sub_1802761A4.c)
 */

__int64 __fastcall sub_180275F48(__int64 a1)
{
  LPARAM v2; // rcx
  void *v3; // rcx
  HDC v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int16 v7; // ax
  __int16 v8; // ax
  __int64 result; // rax

  *(_BYTE *)(a1 + 1260) = 1;
  sub_1802760A4(a1);
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    sub_180272F78(v2, 0);
    SendMessageW(*(HWND *)(a1 + 48), 0x401u, 0LL, 0LL);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v3 = *(void **)(a1 + 88);
  if ( v3 )
  {
    DeleteObject(v3);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v4 = *(HDC *)(a1 + 120);
  if ( v4 )
  {
    DeleteDC(v4);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  v5 = *(void **)(a1 + 128);
  if ( v5 )
  {
    DeleteObject(v5);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
  v6 = *(void **)(a1 + 176);
  if ( v6 )
  {
    CloseThemeData(v6);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_QWORD *)(a1 + 160) )
  {
    v7 = sub_180276170();
    sub_180273258(*(__int64 **)(a1 + 160), v7, 0);
    v8 = sub_1802761A4();
    sub_180273258(*(__int64 **)(a1 + 160), v8, 0);
  }
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  memset((void *)(a1 + 208), 0, 0x414uLL);
  *(_DWORD *)(a1 + 1252) = 0;
  result = sub_180034C40((__int64 *)(a1 + 32));
  *(_BYTE *)(a1 + 1260) = 0;
  return result;
}
