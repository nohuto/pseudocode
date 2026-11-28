/*
 * XREFs of sub_180089930 @ 0x180089930
 * Callers:
 *     sub_18000FBCC @ 0x18000FBCC (sub_18000FBCC.c)
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_1802A12B8 @ 0x1802A12B8 (sub_1802A12B8.c)
 *     sub_1802A31D0 @ 0x1802A31D0 (sub_1802A31D0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180089930(__int64 a1, int a2)
{
  int result; // eax
  UINT_PTR v3; // rdx
  UINT v4; // r8d

  switch ( a2 )
  {
    case 1:
LABEL_9:
      *(_DWORD *)(a1 + 100) = 1;
      v4 = 1000;
      if ( a2 != 6 )
        v4 = 500;
      v3 = 1LL;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 2:
      *(_DWORD *)(a1 + 96) = 1;
      v3 = 2LL;
      v4 = 500;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 3:
      v3 = 2LL;
      v4 = 10000;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 4:
      goto LABEL_9;
    case 5:
      return PostMessageW(*(HWND *)(a1 + 24), 0x404u, 0LL, 0LL);
    case 6:
      goto LABEL_9;
  }
  return result;
}
