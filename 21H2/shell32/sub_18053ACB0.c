/*
 * XREFs of sub_18053ACB0 @ 0x18053ACB0
 * Callers:
 *     sub_180006100 @ 0x180006100 (sub_180006100.c)
 *     sub_18053AD64 @ 0x18053AD64 (sub_18053AD64.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHCreateItemInKnownFolder @ 0x18008F230 (SHCreateItemInKnownFolder.c)
 *     sub_180484534 @ 0x180484534 (sub_180484534.c)
 */

__int64 __fastcall sub_18053ACB0(LPCWCH lpString1, _DWORD *a2)
{
  HRESULT v4; // ebx
  void *ppv[3]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  ppv[0] = 0LL;
  sub_18001757C((__int64 *)ppv);
  v4 = SHCreateItemInKnownFolder(&stru_180619860, 0x4000u, lpString1, &stru_18061F1E8, ppv);
  if ( v4 >= 0 )
  {
    *a2 = sub_180484534((__int64)ppv[0]);
    if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Windows.Explorer", -1, 1) == 2 )
      v4 = -2147023728;
    else
      v4 = 0;
  }
  sub_18001757C((__int64 *)ppv);
  return (unsigned int)v4;
}
