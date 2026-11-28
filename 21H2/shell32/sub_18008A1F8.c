/*
 * XREFs of sub_18008A1F8 @ 0x18008A1F8
 * Callers:
 *     sub_1800034EC @ 0x1800034EC (sub_1800034EC.c)
 *     sub_180006DE4 @ 0x180006DE4 (sub_180006DE4.c)
 *     sub_1800567D4 @ 0x1800567D4 (sub_1800567D4.c)
 *     sub_18005B480 @ 0x18005B480 (sub_18005B480.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_1800F57AC @ 0x1800F57AC (sub_1800F57AC.c)
 *     sub_18022EE64 @ 0x18022EE64 (sub_18022EE64.c)
 *     sub_180234120 @ 0x180234120 (sub_180234120.c)
 *     sub_180238060 @ 0x180238060 (sub_180238060.c)
 *     sub_180252200 @ 0x180252200 (sub_180252200.c)
 *     sub_18029EED4 @ 0x18029EED4 (sub_18029EED4.c)
 *     sub_1802AA234 @ 0x1802AA234 (sub_1802AA234.c)
 *     sub_1802D3DE0 @ 0x1802D3DE0 (sub_1802D3DE0.c)
 *     sub_1802EE5F0 @ 0x1802EE5F0 (sub_1802EE5F0.c)
 *     sub_1802EE944 @ 0x1802EE944 (sub_1802EE944.c)
 *     sub_18035FB80 @ 0x18035FB80 (sub_18035FB80.c)
 *     sub_1803614A4 @ 0x1803614A4 (sub_1803614A4.c)
 *     sub_180371B94 @ 0x180371B94 (sub_180371B94.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x180380F6C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 *     sub_180386334 @ 0x180386334 (sub_180386334.c)
 *     sub_1803D8840 @ 0x1803D8840 (sub_1803D8840.c)
 *     sub_1803D8940 @ 0x1803D8940 (sub_1803D8940.c)
 *     sub_1803ED1F0 @ 0x1803ED1F0 (sub_1803ED1F0.c)
 *     sub_1803EE0E8 @ 0x1803EE0E8 (sub_1803EE0E8.c)
 *     sub_18047E898 @ 0x18047E898 (sub_18047E898.c)
 *     sub_180481BB0 @ 0x180481BB0 (sub_180481BB0.c)
 *     sub_1804A8950 @ 0x1804A8950 (sub_1804A8950.c)
 *     sub_1804A9DEC @ 0x1804A9DEC (sub_1804A9DEC.c)
 *     sub_1804A9EEC @ 0x1804A9EEC (sub_1804A9EEC.c)
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 *     sub_1804D1160 @ 0x1804D1160 (sub_1804D1160.c)
 *     sub_1804DDE58 @ 0x1804DDE58 (sub_1804DDE58.c)
 *     sub_180557000 @ 0x180557000 (sub_180557000.c)
 *     sub_180557080 @ 0x180557080 (sub_180557080.c)
 *     sub_180560ED0 @ 0x180560ED0 (sub_180560ED0.c)
 *     sub_180573610 @ 0x180573610 (sub_180573610.c)
 *     sub_180573840 @ 0x180573840 (sub_180573840.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008A1F8(IShellFolder *psf, _WORD *Src, __int64 a3, int a4)
{
  _WORD *v5; // rdi
  unsigned int v7; // ebx
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rsi
  HRESULT v10; // r15d
  _WORD *v11; // rcx
  int v12; // edi
  void *ppv; // [rsp+30h] [rbp-58h] BYREF
  _WORD *v15; // [rsp+38h] [rbp-50h] BYREF
  int v16; // [rsp+40h] [rbp-48h] BYREF

  ppv = 0LL;
  v5 = Src;
  v7 = 0;
  if ( Src )
  {
    if ( psf && (unsigned int)sub_180015DE8(Src) )
    {
      v10 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psf->lpVtbl->QueryInterface)(
              psf,
              &stru_18061F0F8,
              &ppv);
    }
    else
    {
      v8 = (const ITEMIDLIST *)SHELL32_20(v5);
      v9 = (ITEMIDLIST *)v8;
      if ( !v8 )
        return v7;
      if ( v8->mkid.cb )
        ILFindLastID(v8)->mkid.cb = 0;
      v10 = SHBindToObject(psf, v9, 0LL, &stru_18061F0F8, &ppv);
      CoTaskMemFree(v9);
    }
    if ( v10 >= 0 )
    {
      v11 = v5;
      while ( *v5 )
      {
        v11 = v5;
        v5 = (_WORD *)((char *)v5 + (unsigned __int16)*v5);
      }
      v15 = v11;
      v16 = a4;
      v12 = (*(__int64 (__fastcall **)(void *, __int64, _WORD **, int *))(*(_QWORD *)ppv + 72LL))(ppv, 1LL, &v15, &v16);
      if ( v12 >= 0 )
        v7 = a4 & v16;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v12 >= 0
        && (v7 & 0x20400000) == 0x20400000
        && (a4 & 0x800000) != 0
        && (v7 & 0x800000) == 0
        && (SHCORE_193(psf, 0LL) & 0x200) != 0 )
      {
        return v7 & 0xFF3FFFFF | 0x800000;
      }
    }
  }
  return v7;
}
