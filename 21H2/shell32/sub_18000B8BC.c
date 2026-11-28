/*
 * XREFs of sub_18000B8BC @ 0x18000B8BC
 * Callers:
 *     sub_18000B670 @ 0x18000B670 (sub_18000B670.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18000B9F0 @ 0x18000B9F0 (sub_18000B9F0.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18000B8BC(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  _QWORD *v6; // rcx
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v5 = 0;
  v9 = 0LL;
  v6 = (_QWORD *)(a1 + 80);
  if ( *v6 )
  {
    v9 = 0LL;
    LOBYTE(a4) = 1;
    v5 = sub_180055CD8(v6, &stru_18061F048, &v9, a4);
  }
  v8 = 0LL;
  if ( v5 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 96) )
    {
      v8 = 0LL;
      LOBYTE(a4) = 1;
      v5 = sub_180055CD8(a1 + 96, &stru_18061F048, &v8, a4);
    }
    if ( v5 >= 0 )
    {
      v5 = PSCreateMemoryPropertyStore(&stru_180618108, (void **)(a1 + 136));
      if ( v5 >= 0 )
      {
        ppv = 0LL;
        v5 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 72), &stru_18061F1E8, &ppv);
        if ( v5 >= 0 )
        {
          CoTaskMemFree(*(LPVOID *)(a1 + 72));
          *(_QWORD *)(a1 + 72) = 0LL;
          v5 = sub_18000B9F0((_DWORD)ppv, v9, *(_DWORD *)(a1 + 88), v8, *(_DWORD *)(a1 + 104), a1 + 108);
        }
        sub_1800056F0((__int64 *)&ppv);
      }
    }
  }
  sub_180006170(&v8);
  sub_180006170(&v9);
  return (unsigned int)v5;
}
