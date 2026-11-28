/*
 * XREFs of ?_FilterFileContents@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddVerbs@CFSDropTarget@@CGXPAKKKIIIKPAUFSMENUINFO@@@Z @ 0x69C08A7E (-_AddVerbs@CFSDropTarget@@CGXPAKKKIIIKPAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z @ 0x69C0A17E (-_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z.c)
 */

int __stdcall CFSDropTarget::_FilterFileContents(
        struct CFSDropTarget *a1,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  struct CFSDropTarget *v7; // ecx
  unsigned int v8; // eax
  int v9; // esi
  unsigned int v10; // esi
  unsigned int *DefaultEffect; // edx
  unsigned int v13; // [esp+0h] [ebp-8h]
  struct FSMENUINFO *v14; // [esp+4h] [ebp-4h]

  v7 = a1;
  if ( (*((_DWORD *)a1 + 11) & 0x202) == 0x200 )
  {
    v8 = *((_DWORD *)a1 + 12);
  }
  else
  {
    v9 = 3;
    if ( a2->dwAspect != 3 )
    {
      if ( a2->dwAspect == 4 || *((char *)a1 + 44) < 0 )
      {
        v9 = 4;
        v8 = 4;
      }
      else
      {
        v8 = 1;
      }
      goto LABEL_10;
    }
    v8 = 1;
  }
  v9 = v8;
LABEL_10:
  v10 = a4 & v9;
  DefaultEffect = 0;
  if ( a6 )
  {
    DefaultEffect = (unsigned int *)CFSDropTarget::_GetDefaultEffect(a1, a3, v10, a4, v8);
    *a6 = (unsigned int)DefaultEffect;
  }
  CFSDropTarget::_AddVerbs(v10, a5, DefaultEffect, 7u, 8u, 0xBu, (unsigned int)v7, (unsigned int)a7, v13, v14);
  return 0;
}
