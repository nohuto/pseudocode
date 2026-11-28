/*
 * XREFs of sub_18028B334 @ 0x18028B334
 * Callers:
 *     sub_18028B40C @ 0x18028B40C (sub_18028B40C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800EF5DC @ 0x1800EF5DC (sub_1800EF5DC.c)
 */

__int64 __fastcall sub_18028B334(PCWSTR pszStart, __int64 a2, WCHAR *a3)
{
  BOOL v3; // ebp
  unsigned int v4; // edi
  __int64 v8; // rdx

  v3 = 1;
  v4 = 1;
  if ( *pszStart == 34 )
    goto LABEL_8;
  if ( UrlIsW(pszStart, URLIS_URL) )
  {
    v4 = 0;
LABEL_8:
    sub_180092E30(a3, 260LL, (__int64)pszStart);
    return v4;
  }
  if ( StrChrW_0(pszStart, 0x20u) )
  {
    sub_180092E30(a3, 260LL, (__int64)pszStart);
    sub_1800EF5DC(a3, v8, a2, 0);
    v3 = PathFileExistsAndAttributesW(a3, 0LL) == 0;
    v4 = v3;
  }
  else
  {
    v4 = 0;
  }
  if ( v3 )
    goto LABEL_8;
  return v4;
}
