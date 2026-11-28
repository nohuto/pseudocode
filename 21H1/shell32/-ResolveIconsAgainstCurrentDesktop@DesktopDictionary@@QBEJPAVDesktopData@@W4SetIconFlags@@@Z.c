/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QBEJPAVDesktopData@@W4SetIconFlags@@@Z @ 0x6994EF1C
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ @ 0x6994F34B (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 */

void *__thiscall DesktopDictionary::ResolveIconsAgainstCurrentDesktop(
        DesktopDictionary *this,
        struct DesktopData *a2,
        int a3)
{
  unsigned int v4; // esi
  void *Desktop; // edi
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  struct DesktopData *v10; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 9) )
    return 0;
  while ( 1 )
  {
    Desktop = (void *)DesktopDictionary::GetDesktop(this, v4, &v10);
    if ( (int)Desktop < 0 )
      break;
    if ( v10 != a2 )
    {
      Desktop = (void *)DesktopData::ResolveIconsAgainstCurrentDesktop(v10, a2, v10);
      if ( (int)Desktop < 0 )
        break;
    }
    if ( ++v4 >= *((_DWORD *)this + 9) )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    Desktop,
    v7,
    v8,
    v9);
  return Desktop;
}
