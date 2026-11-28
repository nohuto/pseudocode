/*
 * XREFs of sub_1804F3110 @ 0x1804F3110
 * Callers:
 *     sub_18015F120 @ 0x18015F120 (sub_18015F120.c)
 * Callees:
 *     sub_1804EF8C0 @ 0x1804EF8C0 (sub_1804EF8C0.c)
 */

__int64 __fastcall sub_1804F3110(__int64 a1, IStream *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = (a1 - 240) & -(__int64)(a1 != 0) & -(__int64)(((a1 - 240) & -(__int64)(a1 != 0)) != -240);
  result = sub_1804EF8C0(a2, (__int64)&off_1807003F0, v2, (int (__fastcall ***)(_QWORD, _QWORD, __int64 *))v2, 1);
  if ( (int)result >= 0 )
    *(_DWORD *)(v2 + 168) &= ~0x80u;
  return result;
}
