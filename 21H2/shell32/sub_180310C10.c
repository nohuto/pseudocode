/*
 * XREFs of sub_180310C10 @ 0x180310C10
 * Callers:
 *     sub_180311000 @ 0x180311000 (sub_180311000.c)
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180310C10(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805DC9F8;
  *(_QWORD *)(a1 + 16) = off_1805DC8D8;
  *(_QWORD *)(a1 + 24) = off_1805DC8B0;
  *(_QWORD *)(a1 + 32) = off_1805DC878;
  *(_QWORD *)(a1 + 56) = off_1805DC848;
  *(_QWORD *)(a1 + 64) = off_1805DC790;
  *(_QWORD *)(a1 + 72) = off_1805DCB20;
  *(_QWORD *)(a1 + 328) = off_1805DCAE0;
  *(_DWORD *)(a1 + 196) = 1000;
  *(_DWORD *)(a1 + 352) = 1;
  CoTaskMemFree(*(LPVOID *)(a1 + 344));
  sub_18006A938((HWND *)(a1 + 336));
  v2 = *(_QWORD *)(a1 + 368);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 368) + 16LL))(*(_QWORD *)(a1 + 368));
  }
  return sub_180011DC0(a1);
}
