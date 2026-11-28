/*
 * XREFs of sub_180039B88 @ 0x180039B88
 * Callers:
 *     pfnThreadProc @ 0x180038E90 (pfnThreadProc.c)
 *     sub_1802A2DE0 @ 0x1802A2DE0 (sub_1802A2DE0.c)
 * Callees:
 *     sub_180039C2C @ 0x180039C2C (sub_180039C2C.c)
 *     sub_180039DBC @ 0x180039DBC (sub_180039DBC.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802A0898 @ 0x1802A0898 (sub_1802A0898.c)
 */

__int64 __fastcall sub_180039B88(__int64 a1, int a2, int a3, int a4)
{
  __int64 result; // rax
  void *v9; // rbx

  result = sub_180114470(136LL, &unk_180704D38);
  if ( result )
  {
    result = sub_180039DBC(result);
    v9 = (void *)result;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( (int)sub_180039C2C((int)v9 + 8, a1, a2, a3, a4) < 0 )
      return sub_1802A0898(v9);
    result = sub_18008F520(a1, v9);
    if ( !(_DWORD)result )
      return sub_1802A0898(v9);
  }
  return result;
}
