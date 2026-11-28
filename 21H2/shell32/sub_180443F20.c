/*
 * XREFs of sub_180443F20 @ 0x180443F20
 * Callers:
 *     sub_180443070 @ 0x180443070 (sub_180443070.c)
 *     sub_180443CA0 @ 0x180443CA0 (sub_180443CA0.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180443E74 @ 0x180443E74 (sub_180443E74.c)
 */

__int64 __fastcall sub_180443F20(DirectUI::Element *a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_1800164B0((__int64)hInstance, a3, (__int64)&hMem);
  if ( v5 >= 0 )
  {
    v5 = sub_180443E74(a1, a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
