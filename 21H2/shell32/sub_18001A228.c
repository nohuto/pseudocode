/*
 * XREFs of sub_18001A228 @ 0x18001A228
 * Callers:
 *     sub_18001A1F0 @ 0x18001A1F0 (sub_18001A1F0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_18001A228(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805B16D0;
  *(_QWORD *)(a1 + 8) = off_1805B16B0;
  v2 = *(void **)(a1 + 32);
  if ( v2 )
    CoTaskMemFree(v2);
  result = sub_18001757C((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}
