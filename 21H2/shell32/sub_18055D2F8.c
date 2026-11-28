/*
 * XREFs of sub_18055D2F8 @ 0x18055D2F8
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18055D940 @ 0x18055D940 (sub_18055D940.c)
 *     sub_18055E2D8 @ 0x18055E2D8 (sub_18055E2D8.c)
 *     sub_18055F6B8 @ 0x18055F6B8 (sub_18055F6B8.c)
 *     sub_18056AE88 @ 0x18056AE88 (sub_18056AE88.c)
 *     sub_18056B470 @ 0x18056B470 (sub_18056B470.c)
 *     sub_18056B908 @ 0x18056B908 (sub_18056B908.c)
 *     sub_18056C040 @ 0x18056C040 (sub_18056C040.c)
 *     sub_18056EB40 @ 0x18056EB40 (sub_18056EB40.c)
 *     sub_180570460 @ 0x180570460 (sub_180570460.c)
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 *     sub_180573FB0 @ 0x180573FB0 (sub_180573FB0.c)
 *     sub_180574560 @ 0x180574560 (sub_180574560.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055D2F8(IUnknown *a1, unsigned int a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = IUnknown_QueryService(a1, &SID_SMenuPopup, &stru_1806328A0, &ppvOut);
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
