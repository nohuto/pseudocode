/*
 * XREFs of sub_18029B270 @ 0x18029B270
 * Callers:
 *     sub_18029C7C0 @ 0x18029C7C0 (sub_18029C7C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029D49C @ 0x18029D49C (sub_18029D49C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18029B270(__int64 a1)
{
  int i; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, LPVOID *); // rdi
  int v5; // ebx
  void *v6; // rcx
  unsigned __int64 v7; // rax
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  HRESULT v11; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  v11 = SHGetIDListFromObject(**(IUnknown ***)a1, ppidl);
  v13 = 0LL;
  ppidl[1] = 0LL;
  sub_18001757C(&v13);
  if ( v11 >= 0 )
    v11 = STORAGE_SHGetDesktopFolderWorker(&v13);
  v10 = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    sub_18001757C(&v10);
    if ( !(unsigned __int8)sub_18029D49C(&v11, &v10) )
      goto LABEL_16;
  }
  pv = 0LL;
  v3 = v10;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v10 + 40LL);
  sub_1800AF488(&pv, 0LL);
  v5 = v4(v3, 2148007937LL, &pv);
  if ( v5 >= 0 )
  {
    v6 = pv;
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)pv + v7) );
    if ( v7 > 1 && *((_WORD *)pv + v7 - 1) == 36 )
    {
      **(_BYTE **)(a1 + 8) = 1;
      v6 = pv;
    }
    if ( v6 )
      CoTaskMemFree(v6);
LABEL_16:
    v5 = 0;
    goto LABEL_17;
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_17:
  sub_18001757C(&v10);
  CoTaskMemFree(ppidl[0]);
  sub_18001757C(&v13);
  return (unsigned int)v5;
}
