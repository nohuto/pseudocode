/*
 * XREFs of ?GetCommandGlyph@@YGJPBGPAPAGPAI@Z @ 0x69C581A9
 * Callers:
 *     ?_CreateCommandFromContextMenuItem@@YGJ_NPAUHMENU__@@PAUIShellItem@@PAUIContextMenu@@IPAPAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x69C5950F (-_CreateCommandFromContextMenuItem@@YGJ_NPAUHMENU__@@PAUIShellItem@@PAUIContextMenu@@IPAPAUIItem.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __userpurge GetCommandGlyph@<eax>(
        char **a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned int *a5)
{
  char v5; // bl
  unsigned int v6; // esi
  int v7; // edi
  const WCHAR *v8; // edx
  int *v9; // ecx
  __int16 v10; // ax
  const WCHAR *v12; // [esp+Ch] [ebp-Ch]

  v12 = a2;
  *a1 = 0;
  v5 = 0;
  v6 = 0;
  v7 = -2147023728;
  *(_DWORD *)a3 = 0;
  do
  {
    if ( v5 )
      break;
    if ( CompareStringOrdinal((&off_6982A300)[v6], -1, a2, -1, 1) == 2 )
    {
      v8 = (const WCHAR *)(&off_6982A304)[v6];
      v5 = 1;
      if ( v8 )
      {
        v9 = (&off_6982A304)[v6];
        do
        {
          v10 = *(_WORD *)v9;
          v9 = (int *)((char *)v9 + 2);
        }
        while ( v10 );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(
               v8,
               ((char *)v9 - (char *)(v8 + 1)) >> 1,
               ((char *)v9 - (char *)(v8 + 1)) >> 1,
               a1);
        if ( v7 >= 0 )
          *(_DWORD *)a3 = dword_6982A308[v6];
      }
    }
    a2 = v12;
    v6 += 5;
  }
  while ( v6 < 90 );
  return v7;
}
