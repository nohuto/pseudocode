/*
 * XREFs of ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x180005E94
 * Callers:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180004468 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x180005664 (-SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z.c)
 *     SHGetAttributesFromDataObject @ 0x1800059A0 (SHGetAttributesFromDataObject.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801FBE54 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x180218B58 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x1805715C8 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataObj_GetBlob(struct IDataObject *a1, __int16 a2, void *a3, unsigned int a4)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  SIZE_T v6; // rsi
  int v7; // ebx
  const void *v9; // rdi
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+4Ch] [rbp-14h]
  int v15; // [rsp+50h] [rbp-10h]

  v14 = -1;
  v12 = 0LL;
  v11 = a2;
  v13 = 1;
  v15 = 1;
  lpVtbl = a1->lpVtbl;
  v6 = a4;
  memset(&hMem, 0, sizeof(hMem));
  v7 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v11, &hMem);
  if ( v7 >= 0 )
  {
    v9 = GlobalLock(hMem.hBitmap);
    if ( v9 )
    {
      if ( GlobalSize(hMem.hBitmap) >= v6 )
        memcpy_0(a3, v9, v6);
      else
        v7 = -2147418113;
      GlobalUnlock(hMem.hBitmap);
    }
    else
    {
      v7 = -2147418113;
    }
    ReleaseStgMedium(&hMem);
  }
  return (unsigned int)v7;
}
