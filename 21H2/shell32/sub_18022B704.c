/*
 * XREFs of sub_18022B704 @ 0x18022B704
 * Callers:
 *     sub_180229590 @ 0x180229590 (sub_180229590.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022B704(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  void *v4; // rcx
  int v5; // ebx
  unsigned int v6; // eax
  unsigned int v7; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 160);
  v4 = *(void **)(a1 + 160);
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *v2 = 0LL;
  }
  if ( sub_180035524(v2, 5LL) )
  {
    v5 = 0;
    if ( a2 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v11);
      if ( v5 >= 0 )
      {
        v6 = v11;
        if ( v11 )
        {
          v7 = 0;
          while ( v7 < v6 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a2 + 64LL))(a2, v7, &punk);
            if ( v5 >= 0 )
            {
              v5 = SHGetIDListFromObject(punk, &ppidl);
              if ( v5 >= 0 )
              {
                v5 = sub_1800FE694(v2, (__int64)ppidl);
                if ( v5 < 0 )
                  CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            ++v7;
            if ( v5 < 0 )
              break;
            v6 = v11;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
