/*
 * XREFs of ?_ResolveArray@CPublishedUsersFilesDescription@@IAEHPAUHWND__@@PAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x69C5006F
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E830 (-Resolve@CPublishedUsersFilesDescription@@UAGJPAUHWND__@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IUnknown_ResolveItem@12 @ 0x69A866E2 (_IUnknown_ResolveItem@12.c)
 */

int __stdcall CPublishedUsersFilesDescription::_ResolveArray(int a1, HDPA *a2)
{
  int v2; // esi
  int v3; // edi
  INT_PTR v5; // [esp-4h] [ebp-1Ch]
  _DWORD *Ptr; // [esp+Ch] [ebp-Ch]
  int v7; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( *a2 )
    v3 = *(_DWORD *)*a2;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    LODWORD(v5) = v3;
    Ptr = g_pfn_DPA_GetPtr(*a2, v5);
    if ( IUnknown_ResolveItem(Ptr, 0, &v7) < 0 )
    {
      g_pfn_DPA_DeletePtr(*a2, v3);
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*Ptr + 8))(*(_DWORD *)(*Ptr + 8), Ptr);
      goto LABEL_9;
    }
    if ( v2 || v7 )
LABEL_9:
      v2 = 1;
  }
  return v2;
}
