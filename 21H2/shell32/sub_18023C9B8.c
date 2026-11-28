/*
 * XREFs of sub_18023C9B8 @ 0x18023C9B8
 * Callers:
 *     sub_180459234 @ 0x180459234 (sub_180459234.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023C758 @ 0x18023C758 (sub_18023C758.c)
 *     sub_18023C888 @ 0x18023C888 (sub_18023C888.c)
 */

__int64 __fastcall sub_18023C9B8(IUnknown *punk, void **a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 *v6; // rcx
  int v7; // eax
  __int64 *v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))punk->lpVtbl->QueryInterface)(
         punk,
         &stru_180634A48,
         a2);
  if ( v4 < 0 )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 **))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_18061F048,
           &v9) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, void **))(*v9 + 72))(v9, a2);
      v6 = v9;
      v4 = v5;
LABEL_10:
      (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
      return (unsigned int)v4;
    }
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 **))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_180620D38,
           &v11) >= 0 )
    {
      v7 = EnumShellItemsFromEnumFullIdList(v11, a2);
      v6 = v11;
      v4 = v7;
      goto LABEL_10;
    }
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 **))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_180620D60,
           &v10) >= 0 )
    {
      v4 = sub_18023C888((__int64)v10, a2);
      if ( v4 < 0 )
        v4 = sub_18023C758(v10, a2);
      v6 = v10;
      goto LABEL_10;
    }
    v4 = SHGetIDListFromObject(punk, &ppidl);
    if ( v4 >= 0 )
    {
      v4 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v9);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64 *, void **))(*v9 + 72))(v9, a2);
        (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
      }
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v4;
}
