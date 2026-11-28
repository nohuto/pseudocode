/*
 * XREFs of sub_1802AAB94 @ 0x1802AAB94
 * Callers:
 *     sub_1802AB020 @ 0x1802AB020 (sub_1802AB020.c)
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 * Callees:
 *     sub_180025944 @ 0x180025944 (sub_180025944.c)
 */

const WCHAR *__fastcall sub_1802AAB94(__int64 a1, const WCHAR *a2)
{
  const WCHAR *result; // rax
  WCHAR *v4; // rbx

  result = sub_180025944(hInstance, a2);
  v4 = (WCHAR *)result;
  if ( result )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 64), 1, result);
    return (const WCHAR *)LocalFree(v4);
  }
  return result;
}
