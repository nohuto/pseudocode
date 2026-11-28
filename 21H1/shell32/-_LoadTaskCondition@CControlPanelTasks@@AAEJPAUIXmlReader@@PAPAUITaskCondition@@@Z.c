/*
 * XREFs of ?_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z @ 0x698AC986
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUINamedPropertyStore@@@Z @ 0x698AC76D (-_LoadTaskConditionParams@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUINamedPropertyStore@@@Z.c)
 *     ?CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z @ 0x698ADB75 (-CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z.c)
 *     ?Init@CTaskCondition@@UAGJPBGHPAUINamedPropertyStore@@@Z @ 0x698ADCB0 (-Init@CTaskCondition@@UAGJPBGHPAUINamedPropertyStore@@@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AAE_NPAUIXmlReader@@@Z @ 0x698ADFBD (-_ReachedEndElement@CControlPanelTasks@@AAE_NPAUIXmlReader@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CControlPanelTasks::_LoadTaskCondition(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct ITaskCondition **a3)
{
  char v3; // al
  HRESULT v4; // edi
  CControlPanelTasks *v5; // ecx
  unsigned int v6; // kr00_4
  struct IXmlReaderVtbl *lpVtbl; // eax
  int v8; // esi
  int (*v9)(CTaskCondition *__hidden, const unsigned __int16 *, int, struct INamedPropertyStore *); // edi
  int v10; // eax
  struct IXmlReaderVtbl *v12; // eax
  struct IXmlReader *v13; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-2Ch]
  bool v15; // [esp+10h] [ebp-20h]
  LPVOID pv; // [esp+14h] [ebp-1Ch] BYREF
  int v17; // [esp+18h] [ebp-18h]
  char v18; // [esp+1Fh] [ebp-11h]
  LPVOID ppv; // [esp+20h] [ebp-10h] BYREF
  struct INamedPropertyStore *v20; // [esp+24h] [ebp-Ch] BYREF
  LPCWCH lpString1; // [esp+28h] [ebp-8h] BYREF

  v3 = 0;
  v4 = 0;
  v18 = 0;
  do
  {
    if ( v3 )
      break;
    if ( CPL_MoveToNextElement(v13, v14) )
      break;
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a2->lpVtbl->GetLocalName)(
           a2->lpVtbl->GetLocalName,
           a2,
           &lpString1,
           0);
    if ( v4 < 0 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 )
    {
      if ( CControlPanelTasks::_ReachedEndElement(v5, a2) )
      {
        v3 = 1;
        v18 = 1;
        continue;
      }
      v4 = -2147467259;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      v15 = ((int (__thiscall *)(BOOL (__stdcall *)(IXmlReader *), struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(
              a2->lpVtbl->IsEmptyElement,
              a2) == 0;
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const WCHAR *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2->lpVtbl->MoveToAttributeByName,
             a2,
             L"name",
             0);
      if ( !v4 )
      {
        v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a2->lpVtbl->GetValue)(
               a2->lpVtbl->GetValue,
               a2,
               &lpString1,
               0);
        if ( v4 < 0 )
          return v4;
        v6 = wcslen(lpString1);
        v4 = _AllocStringWorker<CTCoAllocPolicy>(lpString1, v6, v6, &pv);
        if ( v4 < 0 )
          return v4;
        lpVtbl = a2->lpVtbl;
        v17 = 0;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))lpVtbl->MoveToAttributeByName)(
               lpVtbl->MoveToAttributeByName,
               a2,
               L"invert",
               0)
          || (v12 = a2->lpVtbl,
              v17 = 0,
              ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))v12->GetValue)(
                v12->GetValue,
                a2,
                &lpString1,
                0) < 0) )
        {
          v8 = v17;
        }
        else
        {
          v8 = CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2;
        }
        v20 = 0;
        if ( v15 )
          v4 = CControlPanelTasks::_LoadTaskConditionParams(0, a2, &v20);
        if ( v4 >= 0 )
        {
          v4 = CoCreateInstance(&CLSID_CTaskCondition, 0, 1u, &_GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &ppv);
          if ( v4 >= 0 )
          {
            v9 = *(int (**)(CTaskCondition *__hidden, const unsigned __int16 *, int, struct INamedPropertyStore *))(*(_DWORD *)ppv + 12);
            if ( v9 == CTaskCondition::Init )
              v10 = CTaskCondition::Init((CTaskCondition *)ppv, (const unsigned __int16 *)pv, v8, v20);
            else
              v10 = ((int (__thiscall *)(_DWORD, LPVOID, LPVOID, int, struct INamedPropertyStore *))v9)(
                      *(_DWORD *)(*(_DWORD *)ppv + 12),
                      ppv,
                      pv,
                      v8,
                      v20);
            v4 = v10;
            if ( v10 >= 0 )
              v4 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct ITaskCondition **))ppv)(
                     **(_DWORD **)ppv,
                     ppv,
                     &_GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                     a3);
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
          SafeRelease<IBrowserProgressSessionProvider>((int *)&v20);
        }
        CoTaskMemFree(pv);
      }
    }
    v3 = v18;
  }
  while ( v4 >= 0 );
  return v4;
}
