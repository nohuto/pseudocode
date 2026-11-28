/*
 * XREFs of sub_18023D77C @ 0x18023D77C
 * Callers:
 *     sub_18023D544 @ 0x18023D544 (sub_18023D544.c)
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 *     sub_180387A64 @ 0x180387A64 (sub_180387A64.c)
 *     sub_180458D34 @ 0x180458D34 (sub_180458D34.c)
 * Callees:
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023D77C(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-698h] BYREF
  ITEMIDLIST *v9; // [rsp+40h] [rbp-688h] BYREF
  WCHAR pszName[522]; // [rsp+48h] [rbp-680h] BYREF
  int v11; // [rsp+45Ch] [rbp-26Ch]
  _DWORD v12[148]; // [rsp+460h] [rbp-268h] BYREF

  *ppidl = 0LL;
  v4 = -2147467262;
  if ( punk )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_1806225A8,
           &v8) < 0 )
      return (unsigned int)SHGetIDListFromObject(punk, ppidl);
    if ( (*(int (__fastcall **)(__int64, ITEMIDLIST **))(*(_QWORD *)v8 + 56LL))(v8, &v9) >= 0 )
    {
      if ( v9 )
      {
        *ppidl = v9;
        v4 = 0;
      }
      else
      {
        if ( v11 >= 0 && (v11 & 0x4000) != 0 )
        {
          v5 = SHGetFolderLocation_0(0LL, v11 & 0xFFFF00FF, 0LL, 0, ppidl);
        }
        else
        {
          memset(&v12[1], 0, 0x24CuLL);
          v12[0] = 16;
          v5 = sub_18005DC28(pszName, (__int64)v12, v6, ppidl);
        }
        v4 = v5;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v4 < 0 )
      return (unsigned int)SHGetIDListFromObject(punk, ppidl);
  }
  return (unsigned int)v4;
}
