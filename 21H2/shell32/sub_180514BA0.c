/*
 * XREFs of sub_180514BA0 @ 0x180514BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180520E0C @ 0x180520E0C (sub_180520E0C.c)
 */

__int64 __fastcall sub_180514BA0(__int64 a1, HMENU a2)
{
  int v4; // eax
  UINT v5; // edx

  v4 = sub_180520E0C(*(_QWORD *)(a1 + 72), a2);
  v5 = 0;
  if ( !v4 )
  {
    LOBYTE(v5) = *(_DWORD *)(a1 + 56) != 0;
    DeleteMenu(a2, v5, 0);
  }
  return 0LL;
}
