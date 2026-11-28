/*
 * XREFs of sub_1805379B8 @ 0x1805379B8
 * Callers:
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F10 @ 0x180006F10 (sub_180006F10.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F7734 @ 0x1801F7734 (sub_1801F7734.c)
 */

__int64 __fastcall sub_1805379B8(LPCWSTR pszPath, void *a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // esi
  unsigned int *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // r14
  char *v9; // rax
  __int64 v10; // rcx
  STGMEDIUM v12; // [rsp+50h] [rbp-38h] BYREF
  void *ppv; // [rsp+98h] [rbp+10h] BYREF

  ppv = a2;
  v4 = 0;
  v5 = sub_180006F34(a3, (__int64)&v12, (__int64)&ppv);
  if ( v5 >= 0 )
  {
    v6 = (unsigned int *)ppv;
    if ( SHBindToObject(0LL, (LPCITEMIDLIST)((char *)ppv + *((unsigned int *)ppv + 1)), 0LL, &stru_18061F0F8, &ppv) >= 0 )
    {
      v8 = LocalAlloc(0x40u, 8LL * *v6);
      if ( v8 )
      {
        if ( *v6 )
        {
          do
          {
            v9 = sub_180006F10(v6, v4);
            v10 = v4++;
            v8[v10] = v9;
          }
          while ( v4 < *v6 );
        }
        v5 = sub_1801F7734(pszPath, 0, (__int64)ppv, (__int64)v8, *v6);
        LocalFree(v8);
      }
      else
      {
        v5 = -2147024882;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_180006ED0(v7, &v12);
  }
  return (unsigned int)v5;
}
