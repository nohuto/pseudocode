/*
 * XREFs of ?GetPathDriveType@CFSFolderViewCB@@AAEIXZ @ 0x69C1F181
 * Callers:
 *     ?OnGetEmptyText@CFSFolderViewCB@@AAEJKHPAG@Z @ 0x69C1F32A (-OnGetEmptyText@CFSFolderViewCB@@AAEJKHPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

UINT __thiscall CFSFolderViewCB::GetPathDriveType(CFSFolderViewCB *this)
{
  UINT DriveTypeW; // ebx
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, _DWORD, int, _DWORD *); // edi
  _DWORD *v4; // eax
  size_t v6; // [esp-4h] [ebp-30h]
  void (__stdcall *v7)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  LPCWSTR v8; // [esp+14h] [ebp-18h] BYREF
  LPCWSTR pszPath[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  DriveTypeW = 0;
  pszPath[0] = 0;
  v10 = 0;
  v2 = *((_DWORD *)this + 10);
  v3 = *(int (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD *))(*(_DWORD *)v2 + 56);
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
  if ( v3(v3, v2, 0, 1, v4) >= 0 && !PathIsUNCW(pszPath[0]) )
  {
    LODWORD(v6) = wcslen(pszPath[0]) + 1;
    if ( PathCchStripToRoot((PWSTR)pszPath[0], v6) >= 0 )
      DriveTypeW = GetDriveTypeW(pszPath[0]);
  }
  v10 = -1;
  if ( pszPath[0] )
  {
    v8 = pszPath[0];
    v7 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  return DriveTypeW;
}
