/*
 * XREFs of ?ReadDesktops@DesktopDictionary@@AAEJPAUIStream@@@Z @ 0x699537AA
 * Callers:
 *     ?Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z @ 0x69952E60 (-Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994E7B0 (-Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2 (--$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z.c)
 *     ?Deserialize@DesktopData@@UAGJPAUIStream@@@Z @ 0x69953710 (-Deserialize@DesktopData@@UAGJPAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QAEJI@Z @ 0x69953872 (-Alloc@-$SimpleList@VDesktopData@@@@QAEJI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge DesktopDictionary::ReadDesktops@<eax>(
        DesktopDictionary *this@<ecx>,
        unsigned int a2@<edi>,
        struct IStream *a3)
{
  void *v4; // esi
  unsigned int v5; // esi
  void *Desktop; // edi
  struct DesktopData *v7; // ecx
  int (__stdcall *v8)(DesktopData *, struct IStream *); // edi
  int v9; // eax
  void *v10; // eax
  void *v11; // esi
  DesktopData *v13; // [esp-Ch] [ebp-24h]
  struct IStream *v14; // [esp-8h] [ebp-20h]
  const char *v16; // [esp+0h] [ebp-18h]
  const char *v17; // [esp+4h] [ebp-14h]
  struct DesktopData *v18; // [esp+8h] [ebp-10h] BYREF
  struct IStream *v19; // [esp+Ch] [ebp-Ch]
  unsigned int v20; // [esp+10h] [ebp-8h] BYREF

  v19 = a3;
  v4 = StreamHelper_Read<unsigned int>((unsigned int)&v20, a3);
  if ( (int)v4 < 0 )
    goto LABEL_12;
  if ( v20 > 0x100 )
    return -2147024809;
  v4 = (void *)SimpleList<DesktopData>::Alloc((char *)this + 32, v20);
  if ( (int)v4 < 0 )
  {
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      v4,
      (unsigned int)v16,
      v17,
      (int)v18);
    return (int)v4;
  }
  v5 = 0;
  if ( v20 )
  {
    while ( 1 )
    {
      Desktop = (void *)DesktopDictionary::GetDesktop(this, v5, &v18);
      if ( (int)Desktop < 0 )
        break;
      v7 = v18;
      v14 = v19;
      v13 = v18;
      *((_DWORD *)v18 + 2) = this;
      v8 = *(int (__stdcall **)(DesktopData *, struct IStream *))(*(_DWORD *)v7 + 4);
      v9 = v8 == DesktopData::Deserialize
         ? DesktopData::Deserialize(v13, v14)
         : ((int (__thiscall *)(_DWORD, DesktopData *, struct IStream *))v8)(*(_DWORD *)(*(_DWORD *)v7 + 4), v13, v14);
      Desktop = (void *)v9;
      if ( v9 < 0 )
        break;
      if ( ++v5 >= v20 )
        goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      Desktop,
      a2,
      v16,
      (int)v17);
    return (int)Desktop;
  }
  else
  {
LABEL_10:
    v10 = (void *)DesktopDictionary::Purge(this, 0, 0);
    v11 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        v10,
        a2,
        v16,
        (int)v17);
      return (int)v11;
    }
    else
    {
      return 0;
    }
  }
}
