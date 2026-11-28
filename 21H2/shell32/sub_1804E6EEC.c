/*
 * XREFs of sub_1804E6EEC @ 0x1804E6EEC
 * Callers:
 *     sub_1804E6960 @ 0x1804E6960 (sub_1804E6960.c)
 *     sub_1804E8208 @ 0x1804E8208 (sub_1804E8208.c)
 * Callees:
 *     sub_1804E693C @ 0x1804E693C (sub_1804E693C.c)
 *     sub_1804E809C @ 0x1804E809C (sub_1804E809C.c)
 *     sub_1804E80BC @ 0x1804E80BC (sub_1804E80BC.c)
 *     sub_1804E80EC @ 0x1804E80EC (sub_1804E80EC.c)
 */

__int64 __fastcall sub_1804E6EEC(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // r9
  _QWORD **v4; // r9
  LPCWCH *v5; // rax
  __int64 v6; // r9
  int v7; // eax

  if ( (unsigned __int8)sub_1804E80BC(a1) )
    return 0LL;
  if ( (unsigned __int8)sub_1804E80EC(v1) || !(unsigned __int8)sub_1804E809C(v3) )
  {
    if ( (unsigned __int8)sub_1804E80EC(v3) && !(unsigned __int8)sub_1804E809C(v4) )
      return 2LL;
    v5 = (LPCWCH *)sub_1804E693C(*v4);
    v7 = CompareStringOrdinal(**(LPCWCH **)(v6 + 8), -1, *v5, -1, 1) - 1;
    if ( v7 )
    {
      if ( v7 != 2 )
        return 3LL;
      return 2LL;
    }
  }
  return 1LL;
}
