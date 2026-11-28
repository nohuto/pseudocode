/*
 * XREFs of sub_1803E4EB0 @ 0x1803E4EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0BF4 @ 0x1801E0BF4 (sub_1801E0BF4.c)
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 *     sub_1803E6A50 @ 0x1803E6A50 (sub_1803E6A50.c)
 *     sub_1803E78C8 @ 0x1803E78C8 (sub_1803E78C8.c)
 *     sub_1803E78F0 @ 0x1803E78F0 (sub_1803E78F0.c)
 */

__int64 __fastcall sub_1803E4EB0(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  unsigned __int16 v4; // si
  __int64 v9; // r13
  unsigned int v10; // ebp
  int v11; // edx
  unsigned __int16 v12; // cx
  int v13; // ebx
  int v14; // eax
  ITEMIDLIST *v15; // rdi
  __int64 v16; // rax
  ITEMIDLIST *v17; // rbp
  __int64 v18; // rax
  int v19; // edi
  int v20; // eax
  int v21; // edi
  LPVOID v23; // [rsp+30h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-60h] BYREF
  __int64 v25; // [rsp+40h] [rbp-58h] BYREF

  v4 = -1;
  v9 = a2 & 0x10000000;
  if ( (a2 & 0x10000000) != 0 )
  {
    v10 = sub_1803E78C8(a3);
    v11 = v10 - sub_1803E78C8(a4);
    if ( v11 >= 0 )
      v12 = v11 > 0;
    else
      v12 = -1;
    v13 = v12;
    if ( v12 )
      return (unsigned int)v13;
    v13 = sub_1803E6A50(a1 + 32, v10, &stru_18061F0F8, &v25);
    if ( v13 >= 0 )
    {
      v13 = sub_18004BD04(a3, (__int64 *)&v23);
      if ( v13 >= 0 )
      {
        v14 = sub_18004BD04(a4, (__int64 *)&pv);
        v15 = (ITEMIDLIST *)v23;
        v13 = v14;
        if ( v14 >= 0 )
        {
          v16 = sub_18008A528((const ITEMIDLIST *)v23, -1091633138);
          if ( v16 )
          {
            *(_DWORD *)(v16 + 4) = -1091633152;
            sub_1801E0BF4(v15);
          }
          v17 = (ITEMIDLIST *)pv;
          v18 = sub_18008A528((const ITEMIDLIST *)pv, -1091633138);
          if ( v18 )
          {
            *(_DWORD *)(v18 + 4) = -1091633152;
            sub_1801E0BF4(v17);
          }
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, ITEMIDLIST *, ITEMIDLIST *))(*(_QWORD *)v25 + 56LL))(
                  v25,
                  a2,
                  v15,
                  v17);
          CoTaskMemFree(v17);
        }
        CoTaskMemFree(v15);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  else
  {
    v13 = sub_180316A58(a1 & -(__int64)(a1 != 32), a2, a3, a4);
  }
  if ( !v13 && (a2 & 0x80000000) != 0 && !v9 )
  {
    v19 = sub_1803E78F0(a3);
    v20 = sub_1803E78F0(a4);
    if ( v19 )
    {
      if ( v20 )
      {
        v21 = v19 - v20;
        if ( v21 >= 0 )
          return v21 > 0;
        return v4;
      }
    }
  }
  return (unsigned int)v13;
}
