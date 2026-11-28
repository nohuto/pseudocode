/*
 * XREFs of ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1803434D0
 * Callers:
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x180344C3C (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180006AD4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180006B38 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800B468C (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BEAA0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800EDEFC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBitBucket::_DataObjToRecycleItems(
        CBitBucket *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  const void *v4; // rcx
  int v5; // ebx
  IShellFolder *v6; // r14
  unsigned int v7; // r13d
  unsigned int lpVtbl; // r15d
  unsigned int v9; // esi
  HLOCAL v10; // rdi
  const struct _ITEMIDLIST_RELATIVE *v11; // rdx
  __int64 v12; // r15
  int v13; // r15d
  unsigned int *v14; // r12
  unsigned int v16; // [rsp+30h] [rbp-39h]
  HLOCAL hMem; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-29h]
  unsigned int *v19; // [rsp+48h] [rbp-21h]
  unsigned __int16 **v20; // [rsp+50h] [rbp-19h]
  IShellFolder *psf; // [rsp+58h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-9h] BYREF
  struct tagSTGMEDIUM v23; // [rsp+68h] [rbp-1h] BYREF

  v19 = a4;
  v20 = a3;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v5 = SHGetItemArrayFromDataObj(a2, &v23, (struct _IDA **)&psf);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = -2147467259;
  v6 = psf;
  if ( !LODWORD(psf->lpVtbl) )
    goto LABEL_29;
  v7 = 1;
  v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v4, 64, 1uLL, &hMem);
  if ( v5 < 0 )
    goto LABEL_29;
  lpVtbl = (unsigned int)v6->lpVtbl;
  v16 = (unsigned int)v6->lpVtbl;
  v5 = SHBindToObject(
         0LL,
         (LPCITEMIDLIST)((char *)v6 + HIDWORD(v6->lpVtbl)),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&psf);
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
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v11 = 0LL;
    if ( v9 == -1 || v9 < LODWORD(v6->lpVtbl) )
      v11 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + *((unsigned int *)&v6[1].lpVtbl + v9));
    v5 = DisplayNameOfAsString(psf, v11, 0x8000u, (unsigned __int16 **)&pv);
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
      v5 = CTLocalAllocPolicy::Realloc(
             &hMem,
             ((v13 + v7) * (unsigned __int128)2uLL) >> 64,
             v10,
             2LL * (v13 + v7),
             &hMem);
      if ( v5 >= 0 )
      {
        v10 = hMem;
        v5 = StringCchCopyW((char *)hMem + 2 * v7 - 2, v13, (char *)pv);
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
  *v20 = (unsigned __int16 *)v10;
  if ( v14 )
    *v14 = lpVtbl;
LABEL_29:
  ReleaseStgMediumHGLOBAL(v4, &v23);
  return (unsigned int)v5;
}
