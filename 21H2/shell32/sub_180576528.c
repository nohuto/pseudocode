/*
 * XREFs of sub_180576528 @ 0x180576528
 * Callers:
 *     sub_180576640 @ 0x180576640 (sub_180576640.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18045B17C @ 0x18045B17C (sub_18045B17C.c)
 */

int __fastcall sub_180576528(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805F5320;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  sub_18045B17C(*(volatile signed __int32 **)(a1 + 72));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v2 = *(void **)(a1 + 80);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180560260, 1LL);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  sub_180018090((__int64 *)(a1 + 96));
  v3 = *(void **)(a1 + 80);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 80) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  return sub_1800B8080(a1);
}
