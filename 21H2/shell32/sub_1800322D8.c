/*
 * XREFs of sub_1800322D8 @ 0x1800322D8
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 *     sub_180031368 @ 0x180031368 (sub_180031368.c)
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_1800324F0 @ 0x1800324F0 (sub_1800324F0.c)
 *     sub_180032598 @ 0x180032598 (sub_180032598.c)
 */

char __fastcall sub_1800322D8(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v3; // eax
  int v4; // ecx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  LOBYTE(a2) = 1;
  sub_1800324F0(&unk_1807071D8, a2);
  if ( (unsigned int)sub_180032598() == 1 )
    return 1;
  v2 = 0;
  v6 = 0;
  v3 = sub_18003242C(
         -2147483646,
         (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         (unsigned int)L"HubMode",
         256,
         (__int64)&v6);
  v4 = v6;
  if ( v3 < 0 )
    v4 = 0;
  if ( v4 )
    return 1;
  return v2;
}
