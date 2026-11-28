/*
 * XREFs of sub_180013A48 @ 0x180013A48
 * Callers:
 *     sub_180013984 @ 0x180013984 (sub_180013984.c)
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     sub_1803204C4 @ 0x1803204C4 (sub_1803204C4.c)
 *     sub_1803218D0 @ 0x1803218D0 (sub_1803218D0.c)
 *     sub_18038D000 @ 0x18038D000 (sub_18038D000.c)
 *     sub_1803A78D8 @ 0x1803A78D8 (sub_1803A78D8.c)
 *     sub_1803A8B30 @ 0x1803A8B30 (sub_1803A8B30.c)
 *     sub_1803A8BC0 @ 0x1803A8BC0 (sub_1803A8BC0.c)
 *     sub_1803A906C @ 0x1803A906C (sub_1803A906C.c)
 *     SHELL32_EncryptDirectory_0 @ 0x1803A9134 (SHELL32_EncryptDirectory_0.c)
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180013A48(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1360));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
