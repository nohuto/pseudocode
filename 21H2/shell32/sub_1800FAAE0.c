/*
 * XREFs of sub_1800FAAE0 @ 0x1800FAAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FAB34 @ 0x1800FAB34 (sub_1800FAB34.c)
 */

__int64 __fastcall sub_1800FAAE0(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx

  *a4 = 0LL;
  v5 = 1;
  if ( (a3 & 0x20) != 0 && !(unsigned int)SHCORE_190(&unk_1806254E0) )
    return (unsigned int)sub_1800FAB34(v6, a4);
  return v5;
}
