/*
 * XREFs of sub_1804CF090 @ 0x1804CF090
 * Callers:
 *     sub_1804CF940 @ 0x1804CF940 (sub_1804CF940.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CFADC @ 0x1804CFADC (sub_1804CFADC.c)
 *     sub_1804D0758 @ 0x1804D0758 (sub_1804D0758.c)
 *     sub_1804D078C @ 0x1804D078C (sub_1804D078C.c)
 */

__int64 __fastcall sub_1804CF090(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_1805F0640;
  *(_QWORD *)(a1 + 8) = off_1805F0668;
  *(_QWORD *)(a1 + 16) = off_1805F0608;
  sub_1804CFADC();
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( *(_QWORD *)(a1 + 112) && (int)sub_1804D0758(a1) >= 0 )
    {
      if ( *(_DWORD *)(a1 + 68) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 48LL))(*(_QWORD *)(a1 + 112));
        IUnknown_SetSite(*(IUnknown **)(a1 + 112), 0LL);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 16LL))(*(_QWORD *)(a1 + 112));
      sub_1804D078C(a1);
    }
    CloseHandle(*(HANDLE *)(a1 + 136));
  }
  v2 = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  DestroyWindow(*(HWND *)(a1 + 56));
  return sub_180034C40((__int64 *)(a1 + 40));
}
