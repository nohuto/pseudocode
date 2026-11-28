/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PAV?$CDPACoTaskMem@G@@@Z @ 0x698AC530
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 *     ?CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z @ 0x698ADB75 (-CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CControlPanelTasks::_LoadTasksFromXml(struct IXmlReader *a1, uintptr_t StackCookie)
{
  HDPA *v3; // edi
  int result; // eax
  int Element; // esi
  bool v6; // zf
  unsigned int v7; // eax
  int v8; // eax
  bool v9; // sf
  struct IXmlReader *v10; // [esp+18h] [ebp-28h]
  struct IXmlReader *v11; // [esp+18h] [ebp-28h]
  struct IXmlReader *v12; // [esp+18h] [ebp-28h]
  const unsigned __int16 *v13; // [esp+1Ch] [ebp-24h]
  const unsigned __int16 *v14; // [esp+1Ch] [ebp-24h]
  const unsigned __int16 *v15; // [esp+1Ch] [ebp-24h]
  const unsigned __int16 *lParam; // [esp+2Ch] [ebp-14h] BYREF
  LPCWCH lParam_4; // [esp+30h] [ebp-10h] BYREF
  LPCWCH lpString2; // [esp+34h] [ebp-Ch] BYREF
  unsigned int v20; // [esp+38h] [ebp-8h] BYREF

  v3 = (HDPA *)HIDWORD(StackCookie);
  result = CPL_MoveToNextElement(v10, v13);
  if ( result >= 0 )
  {
    result = CPL_MoveToNextElement(v11, v14);
    if ( !result )
    {
      do
      {
        if ( !(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)StackCookie + 32))(
                *(_DWORD *)(*(_DWORD *)StackCookie + 32),
                StackCookie)
          && (*(int (__thiscall **)(_DWORD, _DWORD, LPCWCH *, _DWORD))(*(_DWORD *)StackCookie + 56))(
               *(_DWORD *)(*(_DWORD *)StackCookie + 56),
               StackCookie,
               &lParam_4,
               0) >= 0
          && lParam_4
          && CompareStringOrdinal(lParam_4, -1, L"id", -1, 1) == 2
          && (*(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 **, _DWORD))(*(_DWORD *)StackCookie + 64))(
               *(_DWORD *)(*(_DWORD *)StackCookie + 64),
               StackCookie,
               &lParam,
               0) >= 0
          && lParam
          && g_pfn_DPA_Search(*v3, 0, 0, CTaskXmlFile::FindApplet, (unsigned int)lParam, (UINT)v12) != -1 )
        {
          CControlPanelTasks::_LoadAppletTasksFromXml(
            (CControlPanelTasks *)a1,
            (struct IXmlReader *)StackCookie,
            lParam);
        }
        Element = CPL_MoveToNextElement(v12, v15);
        v6 = Element == 0;
        if ( Element < 0 )
        {
          do
          {
            v7 = 0;
            v20 = 0;
            while ( v7 != 1 && v7 != 15 )
            {
              v8 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)StackCookie + 24))(
                     *(_DWORD *)(*(_DWORD *)StackCookie + 24),
                     StackCookie,
                     &v20);
              Element = v8;
              v9 = v8 < 0;
              if ( v8 < 0 )
              {
                Element = 1;
                goto LABEL_22;
              }
              if ( v8 )
                goto LABEL_23;
              v7 = v20;
            }
            Element = -2147467259;
            if ( v7 == 1
              && (*(int (__thiscall **)(_DWORD, _DWORD, LPCWCH *, _DWORD))(*(_DWORD *)StackCookie + 56))(
                   *(_DWORD *)(*(_DWORD *)StackCookie + 56),
                   StackCookie,
                   &lpString2,
                   0) >= 0
              && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
            {
              Element = 0;
            }
LABEL_22:
            v9 = Element < 0;
LABEL_23:
            ;
          }
          while ( v9 );
          v3 = (HDPA *)HIDWORD(StackCookie);
          v6 = Element == 0;
        }
      }
      while ( v6 );
      return Element;
    }
  }
  return result;
}
