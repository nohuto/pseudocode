/*
 * XREFs of sub_180027FEC @ 0x180027FEC
 * Callers:
 *     sub_180027EF0 @ 0x180027EF0 (sub_180027EF0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180027FEC(IUnknown *a1, void **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  HRESULT v6; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    v4 = ppidl;
    if ( ppidl && ppidl->mkid.cb )
    {
      v3 = -2147467259;
    }
    else
    {
      v6 = SHGetKnownFolderItem_0(&stru_180616FD0, KF_FLAG_NO_ALIAS, 0LL, &riid, a2);
      v4 = ppidl;
      v3 = v6;
    }
    CoTaskMemFree(v4);
  }
  return (unsigned int)v3;
}
