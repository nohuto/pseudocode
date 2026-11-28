/*
 * XREFs of sub_18040F238 @ 0x18040F238
 * Callers:
 *     sub_18040B33C @ 0x18040B33C (sub_18040B33C.c)
 *     sub_18040BAC0 @ 0x18040BAC0 (sub_18040BAC0.c)
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18010FBB4 @ 0x18010FBB4 (sub_18010FBB4.c)
 *     sub_18040B934 @ 0x18040B934 (sub_18040B934.c)
 */

__int64 __fastcall sub_18040F238(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  HICON v5; // rcx

  *(_DWORD *)(a1 + 124) = 0;
  v1 = (__int64 *)(a1 + 288);
  *(_DWORD *)(a1 + 276) = 16896;
  v3 = 2LL;
  do
  {
    sub_18040B934(v1);
    v1 += 6;
    --v3;
  }
  while ( v3 );
  *(_DWORD *)(a1 + 384) = 0;
  v4 = *(void **)(a1 + 160);
  if ( v4 )
  {
    DeleteObject(v4);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  v5 = *(HICON *)(a1 + 184);
  if ( v5 )
  {
    DestroyIcon(v5);
    *(_QWORD *)(a1 + 184) = 0LL;
  }
  LocalFree(*(HLOCAL *)(a1 + 216));
  *(_QWORD *)(a1 + 216) = 0LL;
  sub_18010FBB4(a1 + 192);
  sub_18010FBB4(a1 + 224);
  sub_180055200(a1 + 248);
  *(_DWORD *)(a1 + 168) = 0;
  return 0LL;
}
