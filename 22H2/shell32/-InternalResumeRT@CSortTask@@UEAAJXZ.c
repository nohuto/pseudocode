/*
 * XREFs of ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x18047EAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindWithFolder2Shim @ 0x180048688 (SHBindWithFolder2Shim.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     DSA_Sort @ 0x1800B1B40 (DSA_Sort.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x1802B3308 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 */

__int64 __fastcall CSortTask::InternalResumeRT(CSortTask *this)
{
  int v2; // edi
  struct _DSA *v3; // rcx
  LPARAM v5; // [rsp+50h] [rbp+7h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+Fh] BYREF
  void *v7; // [rsp+60h] [rbp+17h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  __int64 v11; // [rsp+80h] [rbp+37h]
  char *v12; // [rsp+88h] [rbp+3Fh]

  v5 = 0LL;
  v2 = SHGetIDListFromObject(*((IUnknown **)this + 10), &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindWithFolder2Shim(0LL, ppidl, 0LL, &v5);
    CoTaskMemFree(ppidl);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), (unsigned int)v2);
  if ( v2 >= 0 )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 11);
    lParam = v5;
    v9 = *((_QWORD *)this + 10);
    v10 = v9;
    v11 = *((_QWORD *)this + 12);
    v12 = (char *)this + 16;
    if ( v3 )
      g_pfn_DSA_Sort(v3, (PFNDACOMPARE)DVCompareColumns, (LPARAM)&lParam);
  }
  if ( (int)CreateItemKeyArray((HDSA *)this + 11, 1, &v7) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, LPARAM, void *, _QWORD, _QWORD, _QWORD, _DWORD, const GUID *))(**((_QWORD **)this + 9)
                                                                                                 + 32LL))(
      *((_QWORD *)this + 9),
      v5,
      v7,
      0LL,
      0LL,
      0LL,
      0,
      &FOLDERTYPEID_Generic);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SafeRelease<IUpdatableItemSet>(&v5);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), 0LL);
  return 0LL;
}
