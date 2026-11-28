/*
 * XREFs of ?GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z @ 0x698B7CA0
 * Callers:
 *     ?GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z @ 0x698B79EE (-GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetGlobalPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x698B7DE0 (-_GetGlobalPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6AF3 (-_GetPerFolderPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6BE7 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 *     ?_GetPerLayoutPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6D52 (-_GetPerLayoutPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 */

int __stdcall CDUIViewFrame::GetPersistStream(
        IUnknown **this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  CDUIViewFrame *v6; // ecx
  int v7; // esi
  const unsigned __int16 *v8; // eax
  int PerLayoutPersistStream; // eax
  const unsigned __int16 *v11; // eax
  const unsigned __int16 *v12; // eax
  const unsigned __int16 *v13; // eax
  void *ppvOut; // [esp+14h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF

  pv = 0;
  if ( IUnknown_QueryService(
         this[9],
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)ppvOut + 44))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 44),
      ppvOut,
      &pv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  v7 = -2147467259;
  *a6 = 0;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v12 = (const unsigned __int16 *)pv;
        if ( !pv )
          v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
        PerLayoutPersistStream = CDUIViewFrame::_GetPerLayoutPersistStream(
                                   (CDUIViewFrame *)(this - 3),
                                   a3,
                                   a4,
                                   v12,
                                   grfMode,
                                   a6);
        break;
      case 2:
        v8 = (const unsigned __int16 *)pv;
        if ( !pv )
          v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
        PerLayoutPersistStream = CDUIViewFrame::_GetGlobalPersistStream(v6, a3, a4, v8, grfMode, a6);
        break;
      case 3:
        v11 = (const unsigned __int16 *)pv;
        if ( !pv )
          v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
        PerLayoutPersistStream = CDUIViewFrame::_GetPerFolderTypeIdPersistStream(
                                   (CDUIViewFrame *)(this - 3),
                                   a3,
                                   a4,
                                   v11,
                                   grfMode,
                                   a6);
        break;
      default:
        goto LABEL_10;
    }
  }
  else
  {
    v13 = (const unsigned __int16 *)pv;
    if ( !pv )
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    PerLayoutPersistStream = CDUIViewFrame::_GetPerFolderPersistStream(
                               (CDUIViewFrame *)(this - 3),
                               a3,
                               a4,
                               v13,
                               grfMode,
                               a6);
  }
  v7 = PerLayoutPersistStream;
LABEL_10:
  CoTaskMemFree(pv);
  return v7;
}
