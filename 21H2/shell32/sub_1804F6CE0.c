/*
 * XREFs of sub_1804F6CE0 @ 0x1804F6CE0
 * Callers:
 *     sub_1804F6A20 @ 0x1804F6A20 (sub_1804F6A20.c)
 *     sub_1804F7914 @ 0x1804F7914 (sub_1804F7914.c)
 *     sub_1804F7A94 @ 0x1804F7A94 (sub_1804F7A94.c)
 * Callees:
 *     sub_1800202C0 @ 0x1800202C0 (sub_1800202C0.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 */

void __fastcall sub_1804F6CE0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  sub_1804F5790((void **)(a1 + 40));
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  sub_18005D5B0(*(_QWORD *)(a1 + 16), (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804F5770, 0LL);
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
    sub_1800202C0(v2);
  sub_18005D5B0(*(_QWORD *)(a1 + 24), (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804F5750, 0LL);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
    sub_1800202C0(v3);
  *(_DWORD *)(a1 + 52) = 0;
}
