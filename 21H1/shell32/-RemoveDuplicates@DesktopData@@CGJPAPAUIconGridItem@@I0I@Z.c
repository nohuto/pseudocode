/*
 * XREFs of ?RemoveDuplicates@DesktopData@@CGJPAPAUIconGridItem@@I0I@Z @ 0x6997A114
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 * Callees:
 *     ?HasSameIdentifiersAs@IconGridItem@@QAE_NABU1@@Z @ 0x699A77F0 (-HasSameIdentifiersAs@IconGridItem@@QAE_NABU1@@Z.c)
 */

int __userpurge DesktopData::RemoveDuplicates@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        struct IconGridItem **a3,
        unsigned int a4,
        struct IconGridItem **a5,
        unsigned int a6)
{
  unsigned int v7; // edi
  int v8; // esi
  struct IconGridItem **v9; // eax
  bool v10; // zf
  int v12; // [esp+8h] [ebp-4h]

  v12 = a2;
  v7 = 0;
  if ( !a1 )
    return 0;
  do
  {
    v8 = 0;
    if ( !a4 )
      goto LABEL_10;
    v9 = a3;
    while ( !v9[v8] )
    {
LABEL_7:
      if ( ++v8 >= a4 )
        goto LABEL_10;
    }
    v10 = !IconGridItem::HasSameIdentifiersAs(*(IconGridItem **)(a2 + 4 * v7), v9[v8]);
    v9 = a3;
    if ( v10 )
    {
      a2 = v12;
      goto LABEL_7;
    }
    a3[v8] = 0;
LABEL_10:
    a2 = v12;
    ++v7;
  }
  while ( v7 < a1 );
  return 0;
}
