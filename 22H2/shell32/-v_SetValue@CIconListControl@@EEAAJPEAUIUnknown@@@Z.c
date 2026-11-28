/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18002E1D0
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_Destroy @ 0x18001EC60 (ImageList_Destroy.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18002E304 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800348C0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B5C04 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::v_SetValue(CIconListControl *this, struct IUnknown *a2)
{
  IUnknown **v2; // r14
  __int64 v4; // rcx
  struct _DPA *v6; // rcx
  struct _IMAGELIST *v7; // rsi
  int v8; // edx
  HWND v9; // rcx
  int v10; // eax
  DWORD LastError; // ebx
  int nNumerator; // [rsp+20h] [rbp-28h] BYREF
  int v14[9]; // [rsp+24h] [rbp-24h] BYREF

  v2 = (IUnknown **)((char *)this + 368);
  v4 = *((_QWORD *)this + 46);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CoTaskMemFree(*((LPVOID *)this + 45));
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 98) = 0;
  v6 = (struct _DPA *)*((_QWORD *)this + 44);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 44) = 0LL;
  }
  v7 = (struct _IMAGELIST *)*((_QWORD *)this + 43);
  if ( v7 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 43) = 0LL;
  IUnknown_Set(v2, a2);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 49, v14);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 50, &nNumerator);
  v8 = *((_DWORD *)this + 101);
  v9 = (HWND)*((_QWORD *)this + 13);
  v10 = v8;
  if ( !v8 )
  {
    v8 = nNumerator;
    v10 = v14[0];
  }
  *((_DWORD *)this + 96) = v8;
  *((_DWORD *)this + 95) = v10;
  SHComputeDPI(v9, &nNumerator, v14);
  *((_DWORD *)this + 97) = MulDiv(2, nNumerator, 96);
  CIconListControl::LoadImagelists(this);
  return 0LL;
}
