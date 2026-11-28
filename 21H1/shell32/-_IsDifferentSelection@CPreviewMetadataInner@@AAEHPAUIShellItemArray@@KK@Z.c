/*
 * XREFs of ?_IsDifferentSelection@CPreviewMetadataInner@@AAEHPAUIShellItemArray@@KK@Z @ 0x69BEC3E9
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CPreviewMetadataInner::_IsDifferentSelection(
        CPreviewMetadataInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IShellItemArray *v4; // edx
  BOOL v6; // ebx
  int v7; // eax
  unsigned int v8; // ecx
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int, void **); // ecx
  unsigned int v11; // [esp+10h] [ebp-14h]
  void *v12; // [esp+14h] [ebp-10h] BYREF
  void *v13; // [esp+18h] [ebp-Ch] BYREF
  int v14; // [esp+1Ch] [ebp-8h] BYREF

  v4 = a2;
  v6 = 1;
  v7 = *((_DWORD *)this + 42);
  if ( a2 )
  {
    if ( v7 )
    {
      if ( a4 == *((_DWORD *)this + 43) )
      {
        v6 = 0;
        if ( a4 )
        {
          v8 = 0;
          v11 = 0;
          do
          {
            if ( v8 >= a3 )
              break;
            v6 = 1;
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, unsigned int, void **))v4->lpVtbl->GetItemAt)(
                   v4->lpVtbl->GetItemAt,
                   v4,
                   v8,
                   &v12) >= 0 )
            {
              v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, void **))(**((_DWORD **)this + 42) + 32);
              if ( v9(v9, *((_DWORD *)this + 42), v11, &v13) >= 0 )
              {
                if ( (*(int (__thiscall **)(_DWORD, void *, void *, unsigned int, int *))(*(_DWORD *)v12 + 28))(
                       *(_DWORD *)(*(_DWORD *)v12 + 28),
                       v12,
                       v13,
                       0x80000000,
                       &v14) >= 0 )
                  v6 = v14 != 0;
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
            }
            v4 = a2;
            v8 = ++v11;
          }
          while ( !v6 );
        }
      }
    }
  }
  else if ( !v7 && a4 == *((_DWORD *)this + 43) )
  {
    return *((_DWORD *)this + 44) != a3;
  }
  return v6;
}
