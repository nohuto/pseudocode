/*
 * XREFs of sub_1804B9920 @ 0x1804B9920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BA680 @ 0x1804BA680 (sub_1804BA680.c)
 */

__int64 __fastcall sub_1804B9920(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = sub_1804BA680();
  v3 = 0;
  if ( v2 )
  {
    v4 = *(_QWORD *)(a1 + 576);
    if ( *(_DWORD *)(v4 + 144) )
      return *(unsigned int *)(v4 + 80);
  }
  return v3;
}
