/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994EF77
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ @ 0x6994F34B (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ.c)
 * Callees:
 *     ?FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z @ 0x6993409D (-FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z @ 0x6994EA5B (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int16 *a3)
{
  const struct DesktopData *v4; // eax
  unsigned int v5; // esi
  void *v6; // ebx
  const struct DesktopData *v7; // ecx
  void *v8; // ebx
  unsigned int v9; // eax
  int Desktop; // esi
  unsigned int v12; // [esp+0h] [ebp-3Ch]
  const char *v13; // [esp+4h] [ebp-38h]
  int v14; // [esp+8h] [ebp-34h]
  void (__stdcall *v15)(LPVOID); // [esp+10h] [ebp-2Ch] BYREF
  struct DesktopData *v16; // [esp+14h] [ebp-28h] BYREF
  struct DesktopData *v17; // [esp+18h] [ebp-24h] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-20h] BYREF
  bool v19; // [esp+23h] [ebp-19h] BYREF
  unsigned __int16 *v20; // [esp+24h] [ebp-18h] BYREF
  unsigned __int16 *v21; // [esp+28h] [ebp-14h] BYREF
  int v22; // [esp+38h] [ebp-4h]

  v4 = a2;
  v5 = 0;
  v18 = (unsigned int)a2;
  v20 = a3;
  if ( !*((_DWORD *)this + 9) )
  {
LABEL_7:
    DesktopData::GetDesktopKey(v4, (void (__stdcall *)(LPVOID))&v21);
    v22 = 0;
    v8 = DesktopDictionary::RemoveUneccessaryLinksWorker(this, v7);
    v9 = 0;
    v18 = 0;
    if ( *((_DWORD *)this + 9) )
    {
      while ( 1 )
      {
        Desktop = DesktopDictionary::GetDesktop(this, v9, &v16);
        if ( Desktop < 0 )
          break;
        *((_BYTE *)v16 + 60) = 0;
        v9 = v18 + 1;
        v18 = v9;
        if ( v9 >= *((_DWORD *)this + 9) )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( (int)v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          v8,
          v12,
          v13,
          v14);
        Desktop = (int)v8;
LABEL_19:
        v22 = -1;
        if ( v21 )
        {
          v20 = v21;
          v15 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v20);
        }
        return (void *)Desktop;
      }
      v19 = 0;
      Desktop = DesktopDictionary::FindDesktopIndex(this, v21, 0, &v18, &v19);
      if ( Desktop >= 0 )
      {
        if ( v19 )
        {
          Desktop = 0;
          *(_DWORD *)v20 = v18;
          goto LABEL_19;
        }
        OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
        Desktop = -2147467259;
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (void *)Desktop,
      v12,
      v13,
      v14);
    goto LABEL_19;
  }
  while ( 1 )
  {
    v6 = (void *)DesktopDictionary::GetDesktop(this, v5, &v17);
    if ( (int)v6 < 0 )
      break;
    v4 = (const struct DesktopData *)v18;
    if ( v17 != (struct DesktopData *)v18 )
    {
      v6 = (void *)DesktopData::FixupShiftedLinkProblems(v17);
      if ( (int)v6 < 0 )
        break;
      v4 = (const struct DesktopData *)v18;
    }
    if ( ++v5 >= *((_DWORD *)this + 9) )
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    v6,
    v12,
    v13,
    v14);
  return v6;
}
