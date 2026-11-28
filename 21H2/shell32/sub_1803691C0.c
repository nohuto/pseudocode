/*
 * XREFs of sub_1803691C0 @ 0x1803691C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803691C0(__int64 a1, const WCHAR *a2, int *a3)
{
  int v4; // eax
  const WCHAR *v5; // rdx

  v4 = 0;
  v5 = *(const WCHAR **)(a1 + 64);
  if ( a2 )
  {
    if ( v5 )
    {
      v4 = StrCmpIW(a2, v5);
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( v5 )
LABEL_3:
    v4 = 1;
LABEL_4:
  *a3 = v4;
  return 0LL;
}
