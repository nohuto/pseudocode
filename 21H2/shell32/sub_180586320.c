/*
 * XREFs of sub_180586320 @ 0x180586320
 * Callers:
 *     sub_180528D30 @ 0x180528D30 (sub_180528D30.c)
 * Callees:
 *     sub_180232EA8 @ 0x180232EA8 (sub_180232EA8.c)
 *     sub_180234B08 @ 0x180234B08 (sub_180234B08.c)
 *     sub_180586088 @ 0x180586088 (sub_180586088.c)
 *     sub_1805865A0 @ 0x1805865A0 (sub_1805865A0.c)
 */

__int64 __fastcall sub_180586320(
        PCNZWCH lpString2,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  void *v6; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // r8
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  pv = 0LL;
  if ( StrCmpIW(lpString2, L"ko") && StrCmpIW(lpString2, L"ko-KR")
    || (unsigned int)sub_180234B08((PMAPPING_SERVICE_INFO *)&qword_1807040B0, a3) )
  {
    goto LABEL_6;
  }
  v10 = sub_180232EA8((PMAPPING_SERVICE_INFO *)&qword_1807040C0, a3, (char **)&pv);
  v6 = pv;
  v11 = v10;
  if ( v10 >= 0 )
  {
    a3 = (const WCHAR *)pv;
LABEL_6:
    v12 = sub_1805865A0(lpString2);
    v11 = sub_180586088(v12, lpString2, v13, a3, a4, a5, a6);
  }
  CoTaskMemFree(v6);
  return v11;
}
