/*
 * XREFs of sub_18002C5E8 @ 0x18002C5E8
 * Callers:
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     sub_180496400 @ 0x180496400 (sub_180496400.c)
 * Callees:
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_18008A584 @ 0x18008A584 (sub_18008A584.c)
 *     sub_18008A5DC @ 0x18008A5DC (sub_18008A5DC.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

const ITEMIDLIST **__fastcall sub_18002C5E8(int **a1, const WCHAR *a2, char a3, int *a4)
{
  const ITEMIDLIST **v6; // rdi
  int v7; // esi
  int i; // esi
  const ITEMIDLIST **v9; // r15
  const ITEMIDLIST *v10; // rcx
  LPITEMIDLIST ID; // rbx
  __int64 v12; // r10
  char *v13; // rbx
  const void *v14; // rbx
  SIZE_T v15; // r12
  void *v16; // rbp
  BOOL v17; // ebx
  __int64 Size; // [rsp+38h] [rbp-60h]
  const WCHAR *lpString2; // [rsp+40h] [rbp-58h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-50h] BYREF

  lpString2 = a2;
  v6 = 0LL;
  if ( *a1 )
    v7 = **a1;
  else
    v7 = 0;
  for ( i = v7 - 1; i >= 0; --i )
  {
    v9 = (const ITEMIDLIST **)sub_180040E20(*a1, (unsigned int)i);
    v10 = *v9;
    if ( *v9 )
    {
      if ( v10->mkid.cb )
      {
        ID = ILFindLastID(v10);
        v12 = sub_18008A5DC(ID);
        v13 = (char *)ID + ID->mkid.cb;
        if ( v12 )
        {
          do
          {
            if ( *(_DWORD *)(v12 + 4) == -1091633123 )
              break;
            v12 = sub_18008A584(v12, v13);
          }
          while ( v12 );
          if ( v12 )
          {
            if ( *(_WORD *)(v12 + 8) == 2 )
            {
              v14 = (const void *)(v12 + 10);
              v15 = 2 * SHCORE_213(v12 + 10) + 2;
              v16 = CoTaskMemAlloc(v15);
              if ( v16 )
              {
                Size = 0LL;
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
                  ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                }
                memset(v16, 0, Size);
                memcpy(v16, v14, v15);
                v17 = CompareStringOrdinal((LPCWCH)v16, -1, lpString2, -1, 1) == 2;
                CoTaskMemFree(v16);
                if ( v17 )
                {
                  if ( a4 )
                    *a4 = i;
                  v6 = v9;
                }
              }
            }
          }
        }
      }
    }
  }
  LOBYTE(a2) = 1;
  sub_18002D2B0(&unk_180706F80, a2);
  if ( !a3 )
  {
    if ( v6 )
    {
      if ( sub_18008A528(*v6, 3203334188LL) )
      {
        v6 = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return v6;
}
