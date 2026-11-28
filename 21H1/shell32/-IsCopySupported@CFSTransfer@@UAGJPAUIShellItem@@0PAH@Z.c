/*
 * XREFs of ?IsCopySupported@CFSTransfer@@UAGJPAUIShellItem@@0PAH@Z @ 0x69C146F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x698F47AB (-IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsFileSystemDestination@@YGJPAUIShellItem@@PA_N@Z @ 0x69C18E76 (-_IsFileSystemDestination@@YGJPAUIShellItem@@PA_N@Z.c)
 */

int __stdcall CFSTransfer::IsCopySupported(CFSTransfer *this, struct IShellItem *a2, struct IShellItem *a3, int *a4)
{
  int IsFileSystemDestination; // esi
  int v5; // ecx
  struct IShellItem *v7; // [esp+0h] [ebp-20h]
  bool *v8; // [esp+4h] [ebp-1Ch]
  char v9; // [esp+13h] [ebp-Dh]
  int v10; // [esp+14h] [ebp-Ch] BYREF
  struct IShellItem *pvData; // [esp+18h] [ebp-8h] BYREF

  pvData = a3;
  *a4 = 0;
  IsFileSystemDestination = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, int *))a2->lpVtbl->GetAttributes)(
                              a2->lpVtbl->GetAttributes,
                              a2,
                              0x40000000,
                              &v10);
  if ( IsFileSystemDestination >= 0 )
  {
    if ( v10 == 0x40000000 || IShellItem_ArePlaceholderFlagsClear((int)a2, 2) )
    {
      IsFileSystemDestination = _IsFileSystemDestination(v7, v8);
      if ( IsFileSystemDestination < 0 )
        return IsFileSystemDestination;
      if ( v9 )
        *a4 = 1;
    }
    if ( *a4 )
    {
      v5 = *((_DWORD *)this + 177);
      if ( !v5 )
      {
        if ( SHRegGetDWORD(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               HKEY_CURRENT_USER,
               (const WCHAR *)&stru_69893EC0,
               &pvData,
               (const unsigned __int16 *)v7,
               (unsigned int *)v8) >= 0
          && pvData )
        {
          *((_DWORD *)this + 177) = 1;
          v5 = 1;
        }
        else
        {
          v5 = 2;
          *((_DWORD *)this + 177) = 2;
        }
      }
      *a4 = v5 != 1;
    }
  }
  return IsFileSystemDestination;
}
