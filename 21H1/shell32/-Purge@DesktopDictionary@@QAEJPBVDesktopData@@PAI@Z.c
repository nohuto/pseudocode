/*
 * XREFs of ?Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994E7B0
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ @ 0x6994F34B (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ.c)
 *     ?ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z @ 0x699537AA (-ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z @ 0x6993409D (-FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AAEJPBVDesktopData@@PA_N@Z @ 0x6994E928 (-RemoveInMemoryDesktop@DesktopDictionary@@AAEJPBVDesktopData@@PA_N@Z.c)
 *     ?ResolveLinks@DesktopDictionary@@AAEJPA_N@Z @ 0x6994E982 (-ResolveLinks@DesktopDictionary@@AAEJPA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall DesktopDictionary::Purge(DesktopDictionary *this, const struct DesktopData *a2, unsigned int *a3)
{
  int v3; // ebx
  char v4; // al
  unsigned __int16 **DesktopKey; // edx
  int v6; // ecx
  unsigned __int16 *v7; // eax
  int DesktopIndex; // esi
  unsigned int v10; // [esp+0h] [ebp-50h]
  const char *v11; // [esp+4h] [ebp-4Ch]
  int v12; // [esp+8h] [ebp-48h]
  int v13; // [esp+10h] [ebp-40h] BYREF
  void (__stdcall *v14)(LPVOID); // [esp+14h] [ebp-3Ch] BYREF
  int v15; // [esp+18h] [ebp-38h] BYREF
  void (__stdcall *v16)(LPVOID); // [esp+1Ch] [ebp-34h] BYREF
  unsigned int v17; // [esp+20h] [ebp-30h] BYREF
  unsigned __int16 *v18; // [esp+24h] [ebp-2Ch]
  DesktopDictionary *v19; // [esp+28h] [ebp-28h] BYREF
  bool v20; // [esp+2Eh] [ebp-22h] BYREF
  bool v21; // [esp+2Fh] [ebp-21h] BYREF
  int v22; // [esp+30h] [ebp-20h] BYREF
  struct DesktopData *v23; // [esp+34h] [ebp-1Ch] BYREF
  _DWORD v24[5]; // [esp+38h] [ebp-18h] BYREF
  int v25; // [esp+4Ch] [ebp-4h]

  v19 = this;
  v3 = 0;
  v23 = a2;
  v16 = 0;
  if ( a2 && a3 )
  {
    v4 = 1;
    v21 = 1;
  }
  else
  {
    v4 = 0;
    v21 = 0;
  }
  v17 = 0;
  if ( a3 )
    *a3 = 0;
  if ( v4 )
  {
    DesktopKey = (unsigned __int16 **)DesktopData::GetDesktopKey(a2, (void (__stdcall *)(LPVOID))&v13);
    v6 = 1;
    v7 = *DesktopKey;
    v18 = *DesktopKey;
  }
  else
  {
    DesktopKey = (unsigned __int16 **)&v15;
    v18 = 0;
    v6 = 2;
    v7 = 0;
  }
  v24[1] = v7;
  *DesktopKey = 0;
  v25 = 0;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    v24[0] = v6;
    if ( v15 )
    {
      v22 = v15;
      v14 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v22);
      LOBYTE(v6) = v24[0];
    }
  }
  if ( (v6 & 1) != 0 && v13 )
  {
    v24[0] = v13;
    v16 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, v24);
  }
  v20 = 0;
  do
  {
    DesktopIndex = DesktopDictionary::ResolveLinks(v19, &v20);
    if ( DesktopIndex >= 0 )
    {
      DesktopIndex = DesktopDictionary::RemoveInMemoryDesktop(v19, v23, &v20);
      if ( DesktopIndex >= 0 )
        continue;
    }
    goto LABEL_26;
  }
  while ( v20 );
  if ( !v21 )
    goto LABEL_27;
  v21 = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(v19, v18, 0, &v17, &v21);
  if ( DesktopIndex < 0 )
  {
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (void *)DesktopIndex,
      v10,
      v11,
      v12);
    v3 = DesktopIndex;
    goto LABEL_27;
  }
  if ( !v21 )
  {
    OutputDebugStringW(L"Purge totally lost track of the current desktop");
    DesktopIndex = -2147467259;
    goto LABEL_26;
  }
  if ( a3 )
    *a3 = v17;
LABEL_27:
  v25 = -1;
  if ( v18 )
  {
    v23 = (struct DesktopData *)v18;
    v19 = (DesktopDictionary *)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v23);
  }
  return v3;
}
