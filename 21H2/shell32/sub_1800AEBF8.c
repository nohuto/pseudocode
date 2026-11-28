/*
 * XREFs of sub_1800AEBF8 @ 0x1800AEBF8
 * Callers:
 *     sub_1800AD4F0 @ 0x1800AD4F0 (sub_1800AD4F0.c)
 * Callees:
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800AEBF8(__int64 a1)
{
  HKEY v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)a1 = off_1805BFB10;
  *(_QWORD *)(a1 + 8) = off_1805BFAF0;
  *(_QWORD *)(a1 + 16) = off_1805BFAD0;
  *(_QWORD *)(a1 + 24) = off_1805BFAB0;
  *(_QWORD *)(a1 + 32) = off_1805BFA90;
  *(_QWORD *)(a1 + 40) = off_1805BFA70;
  *(_QWORD *)(a1 + 48) = off_1805BFA50;
  *(_QWORD *)(a1 + 56) = off_1805BFA28;
  *(_QWORD *)(a1 + 64) = off_1805BFA08;
  LocalFree(*(HLOCAL *)(a1 + 96));
  LocalFree(*(HLOCAL *)(a1 + 104));
  LocalFree(*(HLOCAL *)(a1 + 112));
  v2 = *(HKEY *)(a1 + 120);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  CloseHandle(*(HANDLE *)(a1 + 176));
  CloseHandle(*(HANDLE *)(a1 + 216));
  v3 = *(void **)(a1 + 256);
  if ( v3 )
    CoTaskMemFree(v3);
  v4 = *(void **)(a1 + 248);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 240);
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = *(_QWORD *)(a1 + 232);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 232) = 0LL;
    sub_180056380(v6);
  }
  v7 = *(_QWORD *)(a1 + 224);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
}
