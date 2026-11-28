/*
 * XREFs of ?_FireTryHarderFlagsSQM@CDefView@@AAEXPAUIObjectCollection@@@Z @ 0x69A4BB55
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AFC0 (-OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CDefView::_FireTryHarderFlagsSQM(void *a1@<edi>, struct IObjectCollection *a2)
{
  int v3; // edi
  unsigned int i; // ebx
  void *v6; // [esp+8h] [ebp-18h] BYREF
  unsigned int v7; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v8; // [esp+10h] [ebp-10h] BYREF
  _DWORD v9[2]; // [esp+14h] [ebp-Ch] BYREF

  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v7) >= 0
    && v7 )
  {
    v3 = 0;
    for ( i = 0; i < v7; ++i )
    {
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, unsigned int, GUID *, void **))a2->lpVtbl->GetAt)(
             a2->lpVtbl->GetAt,
             a2,
             i,
             &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             &v6) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *, void *))(*(_DWORD *)v6 + 40))(
          *(_DWORD *)(*(_DWORD *)v6 + 40),
          v6,
          &v8,
          a1);
        if ( v8 == 9 )
        {
          v3 |= 1u;
        }
        else if ( v8 == 10 )
        {
          v3 |= 2u;
        }
        a1 = v6;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8));
      }
    }
    v9[1] = v3;
    v9[0] = 1;
    WinSqmAddToStream(0, 6176, 1, v9);
  }
}
