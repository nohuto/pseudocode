/*
 * XREFs of sub_1804F4610 @ 0x1804F4610
 * Callers:
 *     sub_18015F3D0 @ 0x18015F3D0 (sub_18015F3D0.c)
 * Callees:
 *     sub_1804EFCF8 @ 0x1804EFCF8 (sub_1804EFCF8.c)
 */

__int64 __fastcall sub_1804F4610(__int64 a1, IStream *a2, int a3)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 result; // rax

  v4 = (a1 - 240) & -(__int64)(a1 != 0);
  v5 = v4 & -(__int64)(v4 != -240);
  result = sub_1804EFCF8(a2, a3, (__int64)&off_1807003F0, v5, (int (__fastcall ***)(_QWORD, _QWORD, __int64 *))v5, 1);
  if ( (int)result >= 0 )
  {
    if ( a3 )
      *(_DWORD *)(v5 + 168) &= ~0x80u;
  }
  return result;
}
