/*
 * XREFs of ?_FilterOlePackage@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09F00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddVerbs@CFSDropTarget@@CGXPAKKKIIIKPAUFSMENUINFO@@@Z @ 0x69C08A7E (-_AddVerbs@CFSDropTarget@@CGXPAKKKIIIKPAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z @ 0x69C0A17E (-_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z.c)
 */

int __userpurge CFSDropTarget::_FilterOlePackage@<eax>(
        const struct _GUID *a1@<esi>,
        struct CFSDropTarget *a2,
        struct tagFORMATETC *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        struct FSMENUINFO *a8)
{
  int v8; // ebx
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int *DefaultEffect; // eax
  const struct _GUID *v13; // [esp-4h] [ebp-3Ch]
  const struct _GUID *v14; // [esp+0h] [ebp-38h]
  struct FSMENUINFO *v15; // [esp+0h] [ebp-38h]
  unsigned int v16[5]; // [esp+14h] [ebp-24h] BYREF
  STGMEDIUM v17; // [esp+28h] [ebp-10h] BYREF

  v8 = 1;
  if ( a7 )
    *a7 = 0;
  v16[1] = 0;
  v16[3] = -1;
  v9 = *((_DWORD *)a2 + 8);
  LOWORD(v16[0]) = word_69D42824;
  memset(&v17, 0, sizeof(v17));
  v16[2] = 1;
  v16[4] = 1;
  if ( v9
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *, STGMEDIUM *))(*(_DWORD *)v9 + 12))(
         *(_DWORD *)(*(_DWORD *)v9 + 12),
         v9,
         v16,
         &v17) >= 0 )
  {
    if ( GlobalLock(v17.hBitmap) )
    {
      if ( IsEqualGUID(a1, v14) || IsEqualGUID(v13, (const struct _GUID *)v15) )
      {
        DefaultEffect = 0;
        if ( a7 )
        {
          DefaultEffect = (unsigned int *)CFSDropTarget::_GetDefaultEffect(a2, a4, a5 & 3, a5, 1u);
          *a7 = (unsigned int)DefaultEffect;
        }
        CFSDropTarget::_AddVerbs(
          a5 & 3,
          a6,
          DefaultEffect,
          0xEu,
          0xFu,
          0,
          v10,
          (unsigned int)a8,
          (unsigned int)v13,
          v15);
        v8 = 0;
      }
      GlobalUnlock(v17.hBitmap);
    }
    ReleaseStgMedium(&v17);
  }
  return v8;
}
