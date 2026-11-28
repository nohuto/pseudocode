/*
 * XREFs of sub_18005A650 @ 0x18005A650
 * Callers:
 *     sub_18003AA74 @ 0x18003AA74 (sub_18003AA74.c)
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 *     sub_18003B9DC @ 0x18003B9DC (sub_18003B9DC.c)
 *     sub_1804E0C90 @ 0x1804E0C90 (sub_1804E0C90.c)
 * Callees:
 *     sub_180055EE0 @ 0x180055EE0 (sub_180055EE0.c)
 *     sub_18005A6EC @ 0x18005A6EC (sub_18005A6EC.c)
 */

__int64 __fastcall sub_18005A650(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = sub_180055EE0(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v6;
      goto LABEL_10;
    }
LABEL_4:
    if ( v8 == 1 && (unsigned int)sub_18005A6EC(*(_QWORD *)(a1 + 24LL * v6 + 8), *a3) )
      return a1 + 24LL * v6;
LABEL_10:
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_4;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
