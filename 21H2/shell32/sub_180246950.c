/*
 * XREFs of sub_180246950 @ 0x180246950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180244CF0 @ 0x180244CF0 (sub_180244CF0.c)
 */

char __fastcall sub_180246950(int a1, int a2, bool *a3)
{
  char v6; // bl
  LPVOID Value; // rax

  v6 = 0;
  Value = TlsGetValue(dword_1807055C0);
  if ( Value )
    return sub_180244CF0((__int64)Value, a1, a2, a3);
  return v6;
}
