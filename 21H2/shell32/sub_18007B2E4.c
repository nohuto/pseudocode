/*
 * XREFs of sub_18007B2E4 @ 0x18007B2E4
 * Callers:
 *     sub_18007B190 @ 0x18007B190 (sub_18007B190.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z @ 0x18007B1E4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     sub_18044D860 @ 0x18044D860 (sub_18044D860.c)
 *     sub_1804521C4 @ 0x1804521C4 (sub_1804521C4.c)
 *     sub_180452B8C @ 0x180452B8C (sub_180452B8C.c)
 *     sub_180453CD4 @ 0x180453CD4 (sub_180453CD4.c)
 *     sub_180454F2C @ 0x180454F2C (sub_180454F2C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007B2E4(__int64 a1, int a2)
{
  WPARAM v2; // rsi
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rdi

  v2 = a2;
  v3 = -1;
  v4 = (HWND)SendMessageW(*(HWND *)(a1 + 872), 0x101Fu, 0LL, 0LL);
  v5 = v4;
  if ( v4 && (int)v2 < (int)SendMessageW(v4, 0x1200u, 0LL, 0LL) )
    return (unsigned int)SendMessageW(v5, 0x120Fu, v2, 0LL);
  return v3;
}
