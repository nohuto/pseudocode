/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AAEJXZ @ 0x698AB456
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QAEJXZ @ 0x698AC439 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x698AC4A5 (-_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV-$CDSA@UTASKWITHOVERRIDE@@@@H@Z.c)
 *     ?CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z @ 0x698ADB75 (-CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z.c)
 *     ?CPL_LoadXMLFromResource@@YGJPAUHINSTANCE__@@IPAPAUIXmlReader@@@Z @ 0x698AE3A9 (-CPL_LoadXMLFromResource@@YGJPAUHINSTANCE__@@IPAPAUIXmlReader@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int Element; // edi
  int v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-14h]
  struct IXmlReader *v6; // [esp+0h] [ebp-14h]
  struct IXmlReader *v7; // [esp+0h] [ebp-14h]
  struct IXmlReader **v8; // [esp+4h] [ebp-10h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-10h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-10h]
  struct HINSTANCE__ v11; // [esp+Ch] [ebp-8h] BYREF

  Element = CPL_LoadXMLFromResource(&v11, v5, v8);
  if ( Element >= 0 )
  {
    Element = CPL_MoveToNextElement(v6, v9);
    if ( Element >= 0 )
    {
      if ( CPL_MoveToNextElement(v7, v10) )
        Element = -2147467259;
      else
        Element = CControlPanelTasks::_LoadCategoryTasks(v11.unused, L"categories", (char *)this + 4, v3);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11.unused + 8))(
      *(_DWORD *)(*(_DWORD *)v11.unused + 8),
      v11.unused);
  }
  return Element;
}
