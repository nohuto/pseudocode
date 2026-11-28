/*
 * XREFs of sub_1803D1058 @ 0x1803D1058
 * Callers:
 *     sub_1800E228C @ 0x1800E228C (sub_1800E228C.c)
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 *     sub_1803D10DC @ 0x1803D10DC (sub_1803D10DC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803D1058(__int64 a1, const WCHAR *a2)
{
  HWND v3; // rcx
  int result; // eax

  if ( a2 )
  {
    *(_DWORD *)(a1 + 1324) |= 2u;
    v3 = *(HWND *)(a1 + 1128);
    if ( *a2 == 1 )
    {
      result = SetWindowTextW(v3, &pszStart);
    }
    else
    {
      SetWindowTextW(v3, a2);
      result = SendMessageW(*(HWND *)(a1 + 1128), 0xB9u, 1uLL, 0LL);
    }
    *(_DWORD *)(a1 + 1324) &= ~2u;
  }
  return result;
}
