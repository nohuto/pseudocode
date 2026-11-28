/*
 * XREFs of sub_1802F2060 @ 0x1802F2060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 *     sub_1802F14D0 @ 0x1802F14D0 (sub_1802F14D0.c)
 *     sub_1802F2F24 @ 0x1802F2F24 (sub_1802F2F24.c)
 */

__int64 __fastcall sub_1802F2060(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8

  v1 = a1 - 16;
  v4 = sub_180008620(a1 - 16);
  if ( v4 >= 0 )
  {
    v4 = sub_1802F2F24(v3, v2, v5 + 128);
    if ( v4 >= 0 )
      sub_1802F14D0(v1);
  }
  return (unsigned int)v4;
}
