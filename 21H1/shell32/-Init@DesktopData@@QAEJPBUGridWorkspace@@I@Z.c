/*
 * XREFs of ?Init@DesktopData@@QAEJPBUGridWorkspace@@I@Z @ 0x6997ADA2
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QAEJI@Z @ 0x699531E0 (-Alloc@-$SimpleList@VWorkspaceData@@@@QAEJI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__thiscall DesktopData::Init(DesktopData *this, const struct GridWorkspace *a2, unsigned int a3)
{
  void *Workspace; // esi
  unsigned int v6; // ecx
  int *v7; // ebx
  struct WorkspaceData *v8; // ecx
  int v9; // eax
  void (__stdcall *DesktopKey)(LPVOID); // eax
  void (__stdcall *v11)(LPVOID); // esi
  void **v12; // edi
  void *v13; // ebx
  unsigned int v14; // [esp+0h] [ebp-20h]
  const char *v15; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+8h] [ebp-18h]
  void (__stdcall *v17)(LPVOID); // [esp+Ch] [ebp-14h] BYREF
  unsigned int v18; // [esp+10h] [ebp-10h] BYREF
  unsigned int v19; // [esp+14h] [ebp-Ch] BYREF
  struct WorkspaceData *v20; // [esp+18h] [ebp-8h] BYREF

  Workspace = (void *)SimpleList<WorkspaceData>::Alloc((_DWORD *)this + 5, a3);
  if ( (int)Workspace < 0 )
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      Workspace,
      v14,
      v15,
      v16);
    return Workspace;
  }
  v6 = 0;
  v18 = 0;
  if ( a3 )
  {
    v7 = (int *)((char *)a2 + 16);
    do
    {
      Workspace = (void *)DesktopData::GetWorkspace(this, v6, &v20);
      if ( (int)Workspace < 0 )
        goto LABEL_2;
      v8 = v20;
      *((_DWORD *)v20 + 5) = *(v7 - 4);
      *((_DWORD *)v8 + 6) = *(v7 - 3);
      *((_DWORD *)v8 + 7) = *(v7 - 2);
      *((_DWORD *)v8 + 8) = *(v7 - 1);
      v9 = *v7;
      v7 += 5;
      *((_DWORD *)v8 + 9) = v9;
      v6 = v18 + 1;
      v18 = v6;
    }
    while ( v6 < a3 );
  }
  DesktopKey = DesktopData::GetDesktopKey(this, (void (__stdcall *)(LPVOID))&v18);
  v11 = DesktopKey;
  v12 = (void **)((char *)this + 16);
  if ( v12 != (void **)DesktopKey )
  {
    v13 = *(void **)DesktopKey;
    if ( *v12 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v12);
    *v12 = v13;
    *(_DWORD *)v11 = 0;
  }
  if ( v18 )
  {
    v19 = v18;
    v17 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v19);
  }
  return 0;
}
