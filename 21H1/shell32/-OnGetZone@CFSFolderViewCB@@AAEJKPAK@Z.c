/*
 * XREFs of ?OnGetZone@CFSFolderViewCB@@AAEJKPAK@Z @ 0x69C1F6E8
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900 (-RealMessage@CFSFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHMapUrlToZone@@YGJPBGPAUIUnknown@@KPAK@Z @ 0x69B60915 (-SHMapUrlToZone@@YGJPBGPAUIUnknown@@KPAK@Z.c)
 */

int __thiscall CFSFolderViewCB::OnGetZone(CFSFolderViewCB *this, unsigned int a2, unsigned int *a3)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, _DWORD, int, _DWORD *); // edi
  _DWORD *v5; // eax
  const unsigned __int16 *v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  unsigned int *v9; // [esp+4h] [ebp-28h]
  void (__stdcall *v10)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  struct IUnknown v11; // [esp+14h] [ebp-18h] BYREF
  IUnknown_vtbl *v12; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  if ( a3 )
  {
    v12 = 0;
    v13 = 0;
    v3 = *((_DWORD *)this + 10);
    v4 = *(int (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD *))(*(_DWORD *)v3 + 56);
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
    if ( v4(v4, v3, 0, 1, v5) >= 0 && SHMapUrlToZone((int)v12, v6, &v11, v8, v9) >= 0 )
      *a3 = (unsigned int)v11.__vftable;
    v13 = -1;
    if ( v12 )
    {
      v11.__vftable = v12;
      v10 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
    }
  }
  return 0;
}
