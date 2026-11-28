/*
 * XREFs of sub_1804B9A60 @ 0x1804B9A60
 * Callers:
 *     sub_1804776D8 @ 0x1804776D8 (sub_1804776D8.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1804BA91C @ 0x1804BA91C (sub_1804BA91C.c)
 */

_BOOL8 __fastcall sub_1804B9A60(__int64 a1)
{
  int v1; // ebx
  BOOL v3; // edi

  v1 = *(_DWORD *)(a1 + 584);
  sub_1804BA91C();
  v3 = *(_DWORD *)(a1 + 584) == 1201;
  if ( (v1 == 1201) != v3 )
    SHChangeNotify(0x2000, 5u, (LPCVOID)(a1 + 52), 0LL);
  return v3;
}
