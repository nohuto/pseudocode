/*
 * XREFs of sub_1803B00A0 @ 0x1803B00A0
 * Callers:
 *     sub_1803AFFB4 @ 0x1803AFFB4 (sub_1803AFFB4.c)
 *     sub_1803B0240 @ 0x1803B0240 (sub_1803B0240.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 */

__int64 __fastcall sub_1803B00A0(__int64 a1)
{
  void *v2; // rcx

  sub_180034C18((__int64 *)(a1 + 32));
  SysFreeString(*(BSTR *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  v2 = *(void **)(a1 + 88);
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1803B0620, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  return 0LL;
}
