/*
 * XREFs of sub_1802190FC @ 0x1802190FC
 * Callers:
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_18021904C @ 0x18021904C (sub_18021904C.c)
 *     sub_18021C27C @ 0x18021C27C (sub_18021C27C.c)
 */

__int64 __fastcall sub_1802190FC(IUnknown *punkSite, int a2)
{
  unsigned int v2; // ebx
  int v4; // eax

  v2 = 0;
  if ( ((__int64)punkSite[100].lpVtbl & 0x20) != 0 )
  {
    MessageBeep(0);
  }
  else if ( (unsigned int)sub_18021904C((__int64)punkSite, a2) )
  {
    v4 = sub_18021C27C(punkSite);
    if ( v4 < 0 && v4 != -2147023673 && v4 != -2144927744 )
      MessageBeep(0);
    return 1;
  }
  return v2;
}
