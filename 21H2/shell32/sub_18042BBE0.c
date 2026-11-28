/*
 * XREFs of sub_18042BBE0 @ 0x18042BBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18042C0FC @ 0x18042C0FC (sub_18042C0FC.c)
 *     sub_18042C32C @ 0x18042C32C (sub_18042C32C.c)
 *     sub_18042CD48 @ 0x18042CD48 (sub_18042CD48.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18042BBE0(__int64 a1, __int64 a2)
{
  __int64 *v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v7; // [rsp+38h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 112) )
  {
    v3 = (__int64 *)(a1 + 80);
    v7 = 0LL;
    if ( *v3 )
    {
      v4 = sub_180055CD8(v3, &riid, &v7, 1);
      if ( v4 >= 0 )
      {
        v6 = 0LL;
        v4 = STORAGE_SHCreateShellItemArrayFromShellItem(v7, &stru_18061F048, &v6);
        if ( v4 >= 0 )
          v4 = sub_18042CD48(*(_QWORD *)(a1 + 128), v6, 0, *(_DWORD *)(a1 + 100), *(_DWORD *)(a1 + 104));
        sub_180006170(&v6);
      }
    }
    else
    {
      v4 = -2147467259;
    }
    sub_180006170((__int64 *)&v7);
  }
  else
  {
    v6 = 0LL;
    v4 = sub_18042C32C(a1, a2, &v6);
    if ( v4 >= 0 )
    {
      v4 = sub_18042CD48(*(_QWORD *)(a1 + 128), v6, 0, *(_DWORD *)(a1 + 100), *(_DWORD *)(a1 + 104));
      sub_18042C0FC(v6);
    }
    sub_180006170(&v6);
  }
  return (unsigned int)v4;
}
