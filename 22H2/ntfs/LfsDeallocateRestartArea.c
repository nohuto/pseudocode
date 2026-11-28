/*
 * XREFs of LfsDeallocateRestartArea @ 0x1C011E3C0
 * Callers:
 *     LfsDeallocateLbcb @ 0x1C011E33C (LfsDeallocateLbcb.c)
 *     LfsRestartLogFile @ 0x1C018009C (LfsRestartLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C0181D58 (LfsDeallocateLfcb.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsDeallocateRestartArea(__int64 a1, void *a2)
{
  unsigned __int64 v3; // rcx
  unsigned int v4; // r11d

  if ( a1
    && (v3 = *(_QWORD *)(a1 + 240), (unsigned __int64)a2 >= v3)
    && (v4 = *(_DWORD *)(a1 + 236), (unsigned __int64)a2 < v3 + v4 * *(_DWORD *)(a1 + 248)) )
  {
    *(_DWORD *)(a1 + 252) &= ~(1 << (((int)a2 - (int)v3) / v4));
  }
  else
  {
    ExFreePoolWithTag(a2, 0);
  }
}
