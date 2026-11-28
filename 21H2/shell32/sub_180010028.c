/*
 * XREFs of sub_180010028 @ 0x180010028
 * Callers:
 *     sub_18000FF40 @ 0x18000FF40 (sub_18000FF40.c)
 *     sub_18002B804 @ 0x18002B804 (sub_18002B804.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180010028(
        __int64 a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        char a4,
        IUnknown **ppv,
        _QWORD *a6,
        LPVOID *a7,
        BOOL *a8)
{
  HRESULT DestinationItem; // ebx
  LPVOID v13; // r8
  BOOL v14; // eax
  __int64 v15; // [rsp+28h] [rbp-90h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-60h]

  if ( ppv )
    *ppv = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  DestinationItem = 1;
  HIDWORD(v15) = HIDWORD(a7);
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1) )
  {
    DestinationItem = 0;
    if ( !ppv )
    {
LABEL_9:
      CoTaskMemFree(pv);
      goto LABEL_10;
    }
    ppidl = 0LL;
    if ( *ppv && (!a6 || !*a6) )
    {
      DestinationItem = SHGetIDListFromObject(*ppv, &ppidl);
      if ( DestinationItem < 0 )
        goto LABEL_26;
      a2 = ppidl;
    }
    if ( a2 )
    {
      if ( (a4 & 4) != 0 && *a6 )
      {
        if ( pv )
        {
          if ( a7 )
            v13 = *a7;
          else
            v13 = 0LL;
          LODWORD(v15) = 1;
          DestinationItem = STORAGE_MakeDestinationItem(*a6, 0LL, v13, 0LL, pv, v15, 0LL);
        }
      }
      else
      {
        sub_180034C18(ppv);
        DestinationItem = SHCreateItemFromIDList(a2, &riid, (void **)ppv);
      }
      goto LABEL_22;
    }
LABEL_26:
    DestinationItem = -2147024882;
LABEL_22:
    CoTaskMemFree(ppidl);
    if ( DestinationItem < 0 )
    {
      if ( a7 )
      {
        CoTaskMemFree(*a7);
        *a7 = 0LL;
      }
      sub_180034C18(ppv);
      if ( a6 )
        sub_180034C18(a6);
    }
    goto LABEL_9;
  }
LABEL_10:
  if ( a8 )
  {
    v14 = DestinationItem >= 0 && DestinationItem != 1;
    *a8 = v14;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1) )
    return 1;
  return (unsigned int)DestinationItem;
}
