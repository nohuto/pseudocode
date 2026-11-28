/*
 * XREFs of ?Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z @ 0x69952E60
 * Callers:
 *     ?Load@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x69952DA0 (-Load@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Deserialize@IconNameTable@@UAGJPAUIStream@@@Z @ 0x699532E0 (-Deserialize@IconNameTable@@UAGJPAUIStream@@@Z.c)
 *     ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2 (--$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z.c)
 *     ?ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z @ 0x699537AA (-ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

int __stdcall DesktopDictionary::Deserialize(DesktopDictionary *this, struct IStream *a2)
{
  void *v2; // eax
  int v3; // esi
  int v4; // eax
  int (__stdcall *v5)(IconNameTable *__hidden, struct IStream *); // esi
  void *v6; // eax
  void *Desktops; // eax
  IconNameTable *v9; // [esp-8h] [ebp-20h]
  unsigned int v10; // [esp+0h] [ebp-18h]
  const char *v11; // [esp+4h] [ebp-14h]
  int v12; // [esp+8h] [ebp-10h]
  char v13[4]; // [esp+10h] [ebp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+1Ch] [ebp+4h]

  *((_BYTE *)this + 16) = 0;
  v2 = (void *)StreamHelper_Read<unsigned int>((unsigned int)v13, a2);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      v2,
      v10,
      v11,
      v12);
  }
  else
  {
    if ( *(_DWORD *)v13 != 65539 )
    {
      v3 = -2147023881;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAF,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x800703F7,
        (int)"DesktopDictionary::ReadVersionInfo fails due to %d",
        v13);
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (void *)v3,
        v10,
        v11,
        v12);
      return v3;
    }
    v3 = 0;
  }
  if ( v3 < 0 )
    goto LABEL_12;
  *((_BYTE *)this + 16) = 1;
  v4 = *((_DWORD *)this + 2);
  v9 = (DesktopDictionary *)((char *)this + 8);
  v5 = *(int (__stdcall **)(IconNameTable *__hidden, struct IStream *))(v4 + 4);
  v6 = (void *)(v5 == IconNameTable::Deserialize
              ? IconNameTable::Deserialize(v9, a2)
              : ((int (__thiscall *)(_DWORD, IconNameTable *, struct IStream *))v5)(*(_DWORD *)(v4 + 4), v9, a2));
  v3 = (int)v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      v6,
      v10,
      v11,
      v12);
  else
    v3 = 0;
  if ( v3 < 0 )
    goto LABEL_12;
  Desktops = (void *)DesktopDictionary::ReadDesktops(this, a2);
  v3 = (int)Desktops;
  if ( (int)Desktops >= 0 )
  {
    *((_BYTE *)this + 16) = 0;
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    Desktops,
    v10,
    v11,
    v12);
  return v3;
}
