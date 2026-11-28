/*
 * XREFs of sub_18036627C @ 0x18036627C
 * Callers:
 *     sub_180363FE0 @ 0x180363FE0 (sub_180363FE0.c)
 *     sub_1803644A0 @ 0x1803644A0 (sub_1803644A0.c)
 *     sub_1803649D8 @ 0x1803649D8 (sub_1803649D8.c)
 *     sub_180365DB0 @ 0x180365DB0 (sub_180365DB0.c)
 *     sub_180366380 @ 0x180366380 (sub_180366380.c)
 *     sub_18036710C @ 0x18036710C (sub_18036710C.c)
 *     sub_180367514 @ 0x180367514 (sub_180367514.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18036627C(__int64 a1, __int64 a2, __int64 a3)
{
  void **v3; // rbx
  HRESULT result; // eax

  v3 = (void **)(a1 + 192);
  if ( *(_QWORD *)(a1 + 192) )
    return (**(__int64 (__fastcall ***)(void *, __int64, __int64))*v3)(*v3, a2, a3);
  result = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 184), &riid, v3);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, __int64, __int64))*v3)(*v3, a2, a3);
  return result;
}
