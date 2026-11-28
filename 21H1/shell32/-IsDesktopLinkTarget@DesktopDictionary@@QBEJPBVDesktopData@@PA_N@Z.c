/*
 * XREFs of ?IsDesktopLinkTarget@DesktopDictionary@@QBEJPBVDesktopData@@PA_N@Z @ 0x69D0C4E4
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsLinkedTo@DesktopData@@QBE_NPBV1@@Z @ 0x69D0D18B (-IsLinkedTo@DesktopData@@QBE_NPBV1@@Z.c)
 */

void *__thiscall DesktopDictionary::IsDesktopLinkTarget(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  unsigned int v4; // ebx
  void *Desktop; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  DesktopData *v11; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  *a3 = 0;
  if ( !*((_DWORD *)this + 9) )
    return 0;
  while ( 1 )
  {
    Desktop = (void *)DesktopDictionary::GetDesktop(this, v4, &v11);
    v6 = Desktop;
    if ( (int)Desktop < 0 )
      break;
    if ( v11 != a2 && DesktopData::IsLinkedTo(v11, a2) )
    {
      *a3 = 1;
      return 0;
    }
    if ( ++v4 >= *((_DWORD *)this + 9) )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    Desktop,
    v8,
    v9,
    v10);
  return v6;
}
