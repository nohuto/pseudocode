/*
 * XREFs of ?Deserialize@DesktopData@@UAGJPAUIStream@@@Z @ 0x69953710
 * Callers:
 *     ?ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z @ 0x699537AA (-ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z @ 0x69952F1C (-ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z.c)
 *     ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2 (--$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z.c)
 *     ?ReadLinkedKey@DesktopData@@AAEJPAUIStream@@@Z @ 0x6995367A (-ReadLinkedKey@DesktopData@@AAEJPAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

int __stdcall DesktopData::Deserialize(DesktopData *this, struct IStream *a2)
{
  void *v2; // eax
  int v3; // esi
  const char **v4; // eax
  void *LinkedKey; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  wil::details::in1diag3 *retaddr; // [esp+10h] [ebp+4h]

  v2 = StreamHelper_Read<unsigned int>((unsigned int)this + 56, a2);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      v2,
      v7,
      v8,
      v9);
  }
  else
  {
    v4 = (const char **)((char *)this + 56);
    if ( *((_DWORD *)this + 14) != 65538 && *v4 != (const char *)65537 )
    {
      v3 = -2147023881;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x407,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x800703F7,
        (int)"DesktopData::ReadVersionInfo fails due to %d",
        *v4);
      goto LABEL_8;
    }
    v3 = 0;
  }
  if ( v3 < 0 )
  {
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)v3,
      v7,
      v8,
      v9);
    return v3;
  }
  LinkedKey = DesktopData::ReadLinkedKey(this, a2);
  v3 = (int)LinkedKey;
  if ( (int)LinkedKey >= 0 )
  {
    LinkedKey = (void *)DesktopData::ReadWorkspaces(this, a2);
    v3 = (int)LinkedKey;
    if ( (int)LinkedKey >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    LinkedKey,
    v7,
    v8,
    v9);
  return v3;
}
