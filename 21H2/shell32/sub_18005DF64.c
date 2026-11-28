/*
 * XREFs of sub_18005DF64 @ 0x18005DF64
 * Callers:
 *     sub_1800A0960 @ 0x1800A0960 (sub_1800A0960.c)
 * Callees:
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 */

__int64 __fastcall sub_18005DF64(LPCWSTR lpValue, __int64 a2)
{
  int v3; // ebx

  v3 = sub_180047CC0(a2, 4uLL);
  if ( v3 >= 0 )
  {
    sub_180093540(HKEY_CURRENT_USER, lpValue);
    sub_180093540(HKEY_LOCAL_MACHINE, lpValue);
  }
  return (unsigned int)v3;
}
