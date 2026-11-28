/*
 * XREFs of ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ @ 0x6994F34B
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E120 (-SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994E7B0 (-Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QBEJPAVDesktopData@@W4SetIconFlags@@@Z @ 0x6994EF1C (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QBEJPAVDesktopData@@W4SetIconFlags@@@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994EF77 (-RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8 (-CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall DesktopIconLayoutDataModel::EscrowWaitComplete(DesktopIconLayoutDataModel *this)
{
  DesktopDictionary *v1; // ebx
  void *Desktop; // esi
  struct DesktopData *v3; // esi
  int v4; // ecx
  void *v5; // edi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  struct DesktopData *v11; // [esp+10h] [ebp-8h] BYREF
  unsigned int *v12; // [esp+14h] [ebp-4h]

  if ( !*((_BYTE *)this + 60) )
    return 0;
  v1 = (DesktopIconLayoutDataModel *)((char *)this + 8);
  v12 = (unsigned int *)((char *)this + 56);
  Desktop = (void *)DesktopDictionary::GetDesktop(
                      (DesktopIconLayoutDataModel *)((char *)this + 8),
                      *((_DWORD *)this + 14),
                      &v11);
  if ( (int)Desktop < 0 )
  {
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      Desktop,
      v7,
      v8,
      v9);
    return Desktop;
  }
  v3 = v11;
  if ( !v11 )
    return 0;
  v10 = 0;
  v5 = (void *)DesktopData::CommitEscrowedIcons(v11, (enum SetIconFlags *)&v10);
  if ( (int)v5 >= 0 )
  {
    v5 = DesktopDictionary::ResolveIconsAgainstCurrentDesktop(v1, v3, v4);
    if ( (int)v5 >= 0 )
    {
      v5 = DesktopDictionary::RemoveUneccessaryLinks(v1, v3, (unsigned __int16 *)v12);
      if ( (int)v5 >= 0 )
      {
        Desktop = (void *)DesktopDictionary::Purge(v1, v3, v12);
        if ( (int)Desktop >= 0 )
          return 0;
        goto LABEL_9;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    v5,
    v7,
    v8,
    v9);
  return v5;
}
