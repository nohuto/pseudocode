/*
 * XREFs of ?Resolve@CPublishedUsersFilesDescription@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E830
 * Callers:
 *     <none>
 * Callees:
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IAEXPAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x69C4FF0E (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IAEXPAV-$CDPARelease@UIPublishedItemDescr.c)
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IAEHPAUHWND__@@PAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x69C5006F (-_ResolveArray@CPublishedUsersFilesDescription@@IAEHPAUHWND__@@PAV-$CDPARelease@UIPublishedItemD.c)
 */

int __thiscall CPublishedUsersFilesDescription::Resolve(
        void *ecx0,
        CPublishedUsersFilesDescription *this,
        HWND a3,
        int *a4)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // esi
  int v8; // [esp+Ch] [ebp-10h]
  int v9; // [esp+10h] [ebp-Ch]
  int v10; // [esp+14h] [ebp-8h]

  v10 = CPublishedUsersFilesDescription::_ResolveArray(ecx0, (char *)this + 32);
  v9 = CPublishedUsersFilesDescription::_ResolveArray(v4, (char *)this + 36);
  v8 = CPublishedUsersFilesDescription::_ResolveArray(v5, (char *)this + 40);
  if ( a4 )
  {
    v6 = 0;
    CPublishedUsersFilesDescription::_PruneToUsersProfile((char *)this + 36, 0);
    CPublishedUsersFilesDescription::_PruneToUsersProfile((char *)this + 40, 1);
    if ( v10 || v9 || v8 )
      v6 = 1;
    *a4 = v6;
  }
  return 0;
}
