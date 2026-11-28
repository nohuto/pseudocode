/*
 * XREFs of sub_1803448C0 @ 0x1803448C0
 * Callers:
 *     sub_18034602C @ 0x18034602C (sub_18034602C.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_18004849C @ 0x18004849C (sub_18004849C.c)
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803448C0(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v4; // rcx
  int v5; // ebx
  IShellFolder *v6; // r14
  unsigned int v7; // r13d
  unsigned int lpVtbl; // r15d
  unsigned int v9; // esi
  HLOCAL v10; // rdi
  _WORD *v11; // rdx
  __int64 v12; // r15
  int v13; // r15d
  unsigned int *v14; // r12
  unsigned int v16; // [rsp+30h] [rbp-39h]
  HLOCAL hMem; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-29h]
  unsigned int *v19; // [rsp+48h] [rbp-21h]
  _QWORD *v20; // [rsp+50h] [rbp-19h]
  IShellFolder *psf; // [rsp+58h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-9h] BYREF
  STGMEDIUM v23; // [rsp+68h] [rbp-1h] BYREF

  v19 = a4;
  v20 = a3;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v5 = sub_180006F34(a2, (__int64)&v23, (__int64)&psf);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = -2147467259;
  v6 = psf;
  if ( !LODWORD(psf->lpVtbl) )
    goto LABEL_29;
  v7 = 1;
  v5 = sub_180054DC0(v4, 64, 1uLL, &hMem);
  if ( v5 < 0 )
    goto LABEL_29;
  lpVtbl = (unsigned int)v6->lpVtbl;
  v16 = (unsigned int)v6->lpVtbl;
  v5 = SHBindToObject(0LL, (LPCITEMIDLIST)((char *)v6 + HIDWORD(v6->lpVtbl)), 0LL, &stru_18061F0F8, (void **)&psf);
  if ( v5 < 0 )
  {
    v10 = hMem;
    goto LABEL_28;
  }
  v9 = 0;
  v10 = hMem;
  while ( v9 < lpVtbl )
  {
    pv = 0LL;
    sub_1800AF488(&pv, 0LL);
    v11 = 0LL;
    if ( v9 == -1 || v9 < LODWORD(v6->lpVtbl) )
      v11 = (_WORD *)((char *)v6 + *((unsigned int *)&v6[1].lpVtbl + v9));
    v5 = sub_1800F719C(psf, v11, 0x8000u, &pv);
    if ( v5 < 0 )
      goto LABEL_21;
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)pv + v12) );
    v13 = v12 + 1;
    hMem = 0LL;
    v18 = v13 + v7;
    if ( is_mul_ok(v13 + v7, 2uLL) )
    {
      v5 = sub_18004849C((__int64)&hMem, ((v13 + v7) * (unsigned __int128)2uLL) >> 64, v10, 2LL * (v13 + v7), &hMem);
      if ( v5 >= 0 )
      {
        v10 = hMem;
        v5 = sub_180092E30((_WORD *)hMem + v7 - 1, v13, (__int64)pv);
        lpVtbl = v16;
        if ( v5 >= 0 )
        {
          v7 = v18;
          *((_WORD *)v10 + v18 - 1) = 0;
        }
        goto LABEL_21;
      }
    }
    else
    {
      v5 = -2147024362;
    }
    lpVtbl = v16;
LABEL_21:
    if ( pv )
      CoTaskMemFree(pv);
    ++v9;
    if ( v5 < 0 )
      break;
  }
  ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  v14 = v19;
  if ( v5 < 0 )
  {
LABEL_28:
    LocalFree(v10);
    goto LABEL_29;
  }
  *v20 = v10;
  if ( v14 )
    *v14 = lpVtbl;
LABEL_29:
  sub_180006ED0(v4, &v23);
  return (unsigned int)v5;
}
