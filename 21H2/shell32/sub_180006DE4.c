/*
 * XREFs of sub_180006DE4 @ 0x180006DE4
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F10 @ 0x180006F10 (sub_180006F10.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180006DE4(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  IShellFolder *v4; // rsi
  __int64 v5; // rcx
  void *v6; // rax
  IShellFolder *psf; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 4;
  if ( *(_DWORD *)(a1 + 132) && (int)sub_180006F34(a2, v9, &psf) >= 0 )
  {
    v4 = psf;
    if ( SHBindToObject(0LL, (LPCITEMIDLIST)((char *)psf + HIDWORD(psf->lpVtbl)), 0LL, &stru_18061F098, (void **)&psf) >= 0 )
    {
      if ( LODWORD(v4->lpVtbl) )
      {
        do
        {
          if ( (v3 & 7) == 7 )
            break;
          v6 = (void *)sub_180006F10(v4, v2);
          v3 |= sub_18008A1F8(psf, v6);
          ++v2;
        }
        while ( v2 < LODWORD(v4->lpVtbl) );
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    sub_180006ED0(v5, v9);
  }
  return v3;
}
