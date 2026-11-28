/*
 * XREFs of sub_1804B9FA0 @ 0x1804B9FA0
 * Callers:
 *     sub_1804BA010 @ 0x1804BA010 (sub_1804BA010.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1804BA680 @ 0x1804BA680 (sub_1804BA680.c)
 */

__int64 __fastcall sub_1804B9FA0(__int64 a1, _WORD *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v7; // r8

  v3 = 0;
  *a2 = 0;
  if ( (unsigned int)sub_1804BA680() )
  {
    v7 = *(_QWORD *)(a1 + 576);
    if ( *(_DWORD *)(v7 + 144) )
      LOBYTE(v3) = (int)sub_180092E30(a2, a3, v7 + 4) >= 0;
  }
  return v3;
}
