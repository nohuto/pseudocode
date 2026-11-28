/*
 * XREFs of sub_18022AA40 @ 0x18022AA40
 * Callers:
 *     sub_1802296F8 @ 0x1802296F8 (sub_1802296F8.c)
 *     sub_18022BA18 @ 0x18022BA18 (sub_18022BA18.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022AA40(__int64 a1, __int64 a2, IUnknown *a3, __int64 *a4)
{
  int i; // ebx
  int v8; // edi
  unsigned int v9; // esi
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  LPVOID v13; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  i = SHGetIDListFromObject(a3, &ppidl);
  if ( i >= 0 )
  {
    v8 = 0;
    v9 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, 2LL, &v16); i >= 0; ++v9 )
    {
      if ( v8 || (int)v9 >= v16 )
        break;
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 48LL))(a2, v9, &v13);
      if ( i >= 0 )
      {
        i = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID *))(**(_QWORD **)(a1 + 120) + 112LL))(
              *(_QWORD *)(a1 + 120),
              v13,
              &v14);
        if ( i >= 0 )
        {
          i = sub_18004BD04((unsigned __int16 *)v13, (__int64 *)&pv);
          if ( i >= 0 )
          {
            i = sub_18008A634((const ITEMIDLIST *)v14, (const ITEMIDLIST *)pv, (LPITEMIDLIST *)&pidl1);
            if ( i >= 0 )
            {
              if ( ILIsEqual(pidl1, ppidl) )
              {
                v8 = 1;
                i = sub_18004BD04((unsigned __int16 *)v13, a4);
              }
              CoTaskMemFree((LPVOID)pidl1);
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v14);
        }
        CoTaskMemFree(v13);
      }
    }
    CoTaskMemFree(ppidl);
    if ( i >= 0 )
      return v8 == 0 ? 0x80004005 : 0;
  }
  return (unsigned int)i;
}
