/*
 * XREFs of sub_1803E9B88 @ 0x1803E9B88
 * Callers:
 *     sub_1803E8750 @ 0x1803E8750 (sub_1803E8750.c)
 *     sub_1803E8A90 @ 0x1803E8A90 (sub_1803E8A90.c)
 * Callees:
 *     sub_18010F994 @ 0x18010F994 (sub_18010F994.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E9B88(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ****v2)(_QWORD, const IID *, _QWORD *); // rdi
  __int64 (__fastcall ***v4)(_QWORD, const IID *, _QWORD *); // rcx

  v2 = (__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 80);
  v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 80);
  if ( v4 )
    return (**v4)(v4, &stru_18061F048, a2);
  STORAGE_SHCreateShellItemArrayFromDataObject(*(_QWORD *)(a1 + 72), &stru_18061F048, v2);
  v4 = *v2;
  if ( *v2 )
    return (**v4)(v4, &stru_18061F048, a2);
  else
    return sub_18010F994(*(IUnknown **)(a1 + 8), a2);
}
