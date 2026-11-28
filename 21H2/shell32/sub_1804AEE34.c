/*
 * XREFs of sub_1804AEE34 @ 0x1804AEE34
 * Callers:
 *     sub_1804B0DFC @ 0x1804B0DFC (sub_1804B0DFC.c)
 * Callees:
 *     <none>
 */

_QWORD *sub_1804AEE34()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx

  v0 = LocalAlloc(0x40u, 0x460uLL);
  v1 = v0;
  if ( v0 )
  {
    *(_DWORD *)v0 = 1;
    v0[7] = CreateEventW(0LL, 1, 0, 0LL);
  }
  return v1;
}
