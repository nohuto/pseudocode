/*
 * XREFs of sub_180220C2C @ 0x180220C2C
 * Callers:
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1800D87AC @ 0x1800D87AC (sub_1800D87AC.c)
 *     sub_180220CB8 @ 0x180220CB8 (sub_180220CB8.c)
 *     sub_180534520 @ 0x180534520 (sub_180534520.c)
 */

__int64 __fastcall sub_180220C2C(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)sub_1800D87AC(*(IUnknown **)(a1 + 728), a2, &v7, 0LL) < 0 )
    v4 = sub_1800358A8(*(char **)(a1 + 720), &pv);
  else
    v4 = sub_180534520(*(_QWORD *)(a1 + 728), v7, v3, &pv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = sub_180220CB8(a1, pv, 0LL);
    CoTaskMemFree(pv);
  }
  return v5;
}
