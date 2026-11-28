/*
 * XREFs of ?AreWorkAreasEqual@@YG_NPBUtagLVWORKAREAWITHDPI@@0H@Z @ 0x6994E0D1
 * Callers:
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AAE?B_NPBUtagLVWORKAREAWITHDPI@@H@Z @ 0x6994D407 (-IsSameAsPreviousWorkAreas@CListViewHost@@AAE-B_NPBUtagLVWORKAREAWITHDPI@@H@Z.c)
 * Callees:
 *     <none>
 */

char __userpurge AreWorkAreasEqual@<al>(
        const RECT *a1@<edx>,
        const RECT *a2@<ecx>,
        const struct tagLVWORKAREAWITHDPI *a3,
        const struct tagLVWORKAREAWITHDPI *a4,
        int a5)
{
  int v5; // ebx
  const RECT *v6; // edi
  const RECT *v7; // esi
  char *v9; // [esp+Ch] [ebp-4h]

  v5 = 0;
  v6 = a2;
  if ( (int)a3 <= 0 )
    return 1;
  v7 = a1 + 1;
  v9 = (char *)((char *)a2 - (char *)a1);
  while ( EqualRect(v6, v7 - 1) && *(LONG *)((char *)&v7->left + (_DWORD)v9) == v7->left )
  {
    ++v5;
    v6 = (const RECT *)((char *)v6 + 20);
    v7 = (const RECT *)((char *)v7 + 20);
    if ( v5 >= (int)a3 )
      return 1;
  }
  return 0;
}
