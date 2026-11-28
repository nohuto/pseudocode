/*
 * XREFs of sub_18050227C @ 0x18050227C
 * Callers:
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180502244 @ 0x180502244 (sub_180502244.c)
 */

char __fastcall sub_18050227C(__int64 a1)
{
  char v1; // bl
  int i; // edi
  _DWORD *v4; // rax
  int v5; // ecx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = **(_DWORD ***)(a1 + 16);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      if ( sub_180502244(*(int ***)(a1 + 16), i) && *(_WORD *)(sub_180049680(**(int ***)(a1 + 16), i) + 40) )
        return 1;
    }
  }
  return v1;
}
