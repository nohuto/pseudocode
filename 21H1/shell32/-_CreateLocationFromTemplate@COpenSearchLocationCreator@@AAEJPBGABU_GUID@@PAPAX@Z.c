/*
 * XREFs of ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69C9D963
 * Callers:
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UAGJPAUHWND__@@PBGABU_GUID@@PAPAX@Z @ 0x69C9D140 (-CreateLocationFromURL@COpenSearchLocationCreator@@UAGJPAUHWND__@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9DD32 (-_InitializeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 */

int __thiscall COpenSearchLocationCreator::_CreateLocationFromTemplate(
        int **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int result; // eax
  int *v6; // edx
  int v7; // esi
  int v8; // ecx
  _DWORD v9[4]; // [esp+4h] [ebp-10h] BYREF

  result = COpenSearchLocationCreator::_InitializeLocation((COpenSearchLocationCreator *)this);
  if ( result >= 0 )
  {
    v6 = this[4];
    v7 = *v6;
    v9[0] = 0;
    v8 = *(_DWORD *)(v7 + 16);
    v9[1] = 0;
    v9[3] = 0;
    LOWORD(v9[0]) = 31;
    v9[2] = a2;
    result = (*(int (__thiscall **)(int, int *, const wchar_t *, _DWORD *))(v7 + 16))(
               v8,
               v6,
               L"OpenSearchQueryTemplate",
               v9);
    if ( result >= 0 )
      return (*(int (__thiscall **)(_DWORD, int *, const struct _GUID *, void **))*this[3])(
               *(_DWORD *)*this[3],
               this[3],
               a3,
               a4);
  }
  return result;
}
