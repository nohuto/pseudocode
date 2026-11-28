/*
 * XREFs of SHELL32_RefreshOverlayImages_0 @ 0x1800845F8
 * Callers:
 *     sub_18005223C @ 0x18005223C (sub_18005223C.c)
 *     SHELL32_RefreshOverlayImages @ 0x1800841D0 (SHELL32_RefreshOverlayImages.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 * Callees:
 *     sub_18008465C @ 0x18008465C (sub_18008465C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 SHELL32_RefreshOverlayImages_0()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  result = sub_18008465C(0LL, &v1);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180703B08 + 40LL))(
      qword_180703B08,
      dword_180702688 != 0 ? 3 : 0);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
