/*
 * XREFs of sub_180534750 @ 0x180534750
 * Callers:
 *     sub_180217AC8 @ 0x180217AC8 (sub_180217AC8.c)
 *     sub_180534884 @ 0x180534884 (sub_180534884.c)
 *     sub_180539784 @ 0x180539784 (sub_180539784.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800BE934 @ 0x1800BE934 (sub_1800BE934.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180534750(IShellFolder *psf, __int64 a2, __int64 a3, int a4, LPITEMIDLIST *pidl)
{
  LPITEMIDLIST *v5; // r15
  __int64 v7; // rdi
  int v9; // ebx
  ITEMIDLIST *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdi
  HRESULT v13; // eax
  int v14; // eax
  int v15; // eax
  void *ppv; // [rsp+60h] [rbp+30h] BYREF

  v5 = pidl;
  v7 = a4;
  *pidl = 0LL;
  v9 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psf->lpVtbl->QueryInterface)(
         psf,
         &stru_180622598,
         &ppv);
  if ( v9 >= 0 )
  {
    v10 = 0LL;
    pidl = 0LL;
    if ( (_DWORD)v7 )
    {
      v9 = 0;
      v11 = v7;
      v12 = 0LL;
      do
      {
        if ( v12 >= v11 )
          break;
        if ( v10 )
        {
          sub_180035558((__int64 *)&ppv);
          v13 = SHBindToObject(psf, (LPCITEMIDLIST)pidl, 0LL, &stru_180622598, &ppv);
          v10 = (ITEMIDLIST *)pidl;
          v9 = v13;
        }
        if ( v9 >= 0 )
        {
          CoTaskMemFree(v10);
          v14 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 160LL))(
                  ppv,
                  *(_QWORD *)(a3 + 8 * v12),
                  2LL);
          v10 = (ITEMIDLIST *)pidl;
          v9 = v14;
        }
        ++v12;
      }
      while ( v9 >= 0 );
      if ( v9 >= 0 )
      {
        v15 = sub_1800BE934((IUnknown *)ppv, v10, v5);
        v10 = (ITEMIDLIST *)pidl;
        v9 = v15;
      }
    }
    else
    {
      v9 = -2147024809;
    }
    CoTaskMemFree(v10);
    sub_180035558((__int64 *)&ppv);
  }
  return (unsigned int)v9;
}
