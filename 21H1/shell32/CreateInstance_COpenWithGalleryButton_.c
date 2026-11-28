/*
 * XREFs of CreateInstance_COpenWithGalleryButton_ @ 0x69A9671A
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ @ 0x69A9CB14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __fastcall CreateInstance_COpenWithGalleryButton_(int a1, _DWORD *a2)
{
  _DWORD *v3; // eax
  _DWORD **v4; // edi
  int v5; // ebx

  *a2 = 0;
  v3 = operator new(0x14u);
  v4 = (_DWORD **)v3;
  if ( v3 )
  {
    v3[1] = 0;
    v3[4] = 1;
    *v3 = &COpenWithGalleryButton::`vftable'{for `CObjectWithSite'};
    v3[2] = &COpenWithGalleryButton::`vftable'{for `IExplorerCommand'};
    v3[3] = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[1])((*v4)[1], v4);
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v4)(
           **v4,
           v4,
           &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[2])((*v4)[2], v4);
  return v5;
}
