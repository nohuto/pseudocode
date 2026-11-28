/*
 * XREFs of ?ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z @ 0x6994E9CC
 * Callers:
 *     ?ResolveLinks@DesktopDictionary@@AAEJPA_N@Z @ 0x6994E982 (-ResolveLinks@DesktopDictionary@@AAEJPA_N@Z.c)
 * Callees:
 *     ?FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z @ 0x6993409D (-FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z.c)
 *     ?ShouldSerialize@DesktopData@@QAEJPA_N@Z @ 0x699348EA (-ShouldSerialize@DesktopData@@QAEJPA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UnLink@DesktopData@@AAEJXZ @ 0x69D0D46C (-UnLink@DesktopData@@AAEJXZ.c)
 */

void *__thiscall DesktopData::ResolveLink(DesktopData *this, const struct DesktopDictionary *a2, bool *a3)
{
  void *DesktopIndex; // edi
  void *v6; // eax
  void *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-18h]
  const char *v9; // [esp+4h] [ebp-14h]
  int v10; // [esp+8h] [ebp-10h]
  unsigned int v11; // [esp+Ch] [ebp-Ch] BYREF
  DesktopData *v12; // [esp+10h] [ebp-8h] BYREF
  bool v13; // [esp+16h] [ebp-2h] BYREF
  bool v14; // [esp+17h] [ebp-1h] BYREF

  *a3 = 0;
  if ( !*((_DWORD *)this + 3) )
    return 0;
  v14 = 0;
  DesktopIndex = (void *)DesktopDictionary::FindDesktopIndex(
                           a2,
                           *((const unsigned __int16 **)this + 3),
                           this,
                           &v11,
                           &v14);
  if ( (int)DesktopIndex < 0 )
    goto LABEL_9;
  if ( v14 )
  {
    DesktopIndex = (void *)DesktopDictionary::GetDesktop(a2, v11, &v12);
    if ( (int)DesktopIndex >= 0 )
    {
      DesktopIndex = (void *)DesktopData::ShouldSerialize(v12, &v13);
      if ( (int)DesktopIndex >= 0 )
      {
        if ( v13 )
        {
          *((_DWORD *)this + 13) = v12;
          return 0;
        }
        goto LABEL_11;
      }
    }
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      DesktopIndex,
      v8,
      v9,
      v10);
    return DesktopIndex;
  }
LABEL_11:
  OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
  v6 = (void *)DesktopData::UnLink(this);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    *a3 = 1;
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    v6,
    v8,
    v9,
    v10);
  return v7;
}
