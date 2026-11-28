/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x6994F0E0
 * Callers:
 *     ?Serialize@DesktopDictionary@@UAGJPAUIStream@@PAG@Z @ 0x6992EAD0 (-Serialize@DesktopDictionary@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?ShouldSerialize@DesktopData@@QAEJPA_N@Z @ 0x699348EA (-ShouldSerialize@DesktopData@@QAEJPA_N@Z.c)
 *     ??$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z @ 0x6993525D (--$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char *__thiscall DesktopDictionary::WriteDesktops(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned int v4; // esi
  DesktopData *v5; // eax
  unsigned int v6; // ebx
  void *Desktop; // eax
  DesktopData *v8; // ecx
  char *ShouldSerialize; // ebx
  char *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  const char *v13; // [esp+4h] [ebp-18h]
  int v14; // [esp+8h] [ebp-14h]
  void *v15; // [esp+Ch] [ebp-10h]
  DesktopData *v16; // [esp+10h] [ebp-Ch] BYREF
  DesktopData *v17; // [esp+14h] [ebp-8h] BYREF
  bool v18; // [esp+1Ah] [ebp-2h] BYREF
  bool v19; // [esp+1Bh] [ebp-1h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v17 = 0;
  if ( *((_DWORD *)this + 9) )
  {
    while ( 1 )
    {
      Desktop = (void *)DesktopDictionary::GetDesktop(this, v6, &v16);
      v15 = Desktop;
      if ( (int)Desktop < 0 )
        break;
      v8 = v16;
      *((_DWORD *)v16 + 2) = this;
      Desktop = (void *)DesktopData::ShouldSerialize(v8, &v19);
      v15 = Desktop;
      if ( (int)Desktop < 0 )
        break;
      v5 = v17;
      if ( v19 )
      {
        v5 = (DesktopData *)((char *)v17 + 1);
        v17 = (DesktopData *)((char *)v17 + 1);
      }
      if ( ++v6 >= *((_DWORD *)this + 9) )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      Desktop,
      v12,
      v13,
      v14);
    return (char *)v15;
  }
  else
  {
LABEL_7:
    ShouldSerialize = (char *)StreamHelper_Write<unsigned int>(
                                (int)a3,
                                (unsigned int)v5,
                                v6,
                                a2,
                                L"  Serializable Desktop Count: %d",
                                (int)this);
    if ( (int)ShouldSerialize >= 0 )
    {
      if ( !*((_DWORD *)this + 9) )
        return 0;
      while ( 1 )
      {
        ShouldSerialize = (char *)DesktopDictionary::GetDesktop(this, v4, &v17);
        if ( (int)ShouldSerialize < 0 )
          break;
        ShouldSerialize = (char *)DesktopData::ShouldSerialize(v17, &v18);
        if ( (int)ShouldSerialize < 0 )
          break;
        if ( !a2 || v18 )
        {
          v10 = **(char *(__stdcall ***)(DesktopData *, struct IStream *, unsigned __int16 *))v17 == DesktopData::Serialize
              ? DesktopData::Serialize(v17, a2, a3)
              : (char *)(**(int (__thiscall ***)(_DWORD, DesktopData *, struct IStream *, unsigned __int16 *))v17)(
                          **(_DWORD **)v17,
                          v17,
                          a2,
                          a3);
          ShouldSerialize = v10;
          if ( (int)v10 < 0 )
            break;
        }
        if ( ++v4 >= *((_DWORD *)this + 9) )
          return 0;
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      ShouldSerialize,
      v12,
      v13,
      v14);
    return ShouldSerialize;
  }
}
