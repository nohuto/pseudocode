/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUINamedPropertyStore@@@Z @ 0x698AC76D
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z @ 0x698AC986 (-_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z @ 0x698ADB75 (-CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AAE_NPAUIXmlReader@@@Z @ 0x698ADFBD (-_ReachedEndElement@CControlPanelTasks@@AAE_NPAUIXmlReader@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  char v3; // al
  _DWORD **v4; // ecx
  int v5; // esi
  int v6; // edi
  CControlPanelTasks *v7; // ecx
  unsigned int v8; // kr00_4
  int *v9; // ecx
  int v10; // esi
  HRESULT v11; // eax
  struct IXmlReader *v13; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-34h]
  _DWORD v15[4]; // [esp+10h] [ebp-28h] BYREF
  struct INamedPropertyStore **v16; // [esp+20h] [ebp-18h]
  LPVOID pv; // [esp+24h] [ebp-14h] BYREF
  char v18; // [esp+2Bh] [ebp-Dh]
  void *ppv; // [esp+2Ch] [ebp-Ch] BYREF
  LPCWCH lpString1; // [esp+30h] [ebp-8h] BYREF

  v3 = 0;
  v4 = 0;
  v16 = a3;
  v5 = 0;
  ppv = 0;
  v6 = -2147467259;
  v18 = 0;
  while ( !v3 )
  {
    if ( CPL_MoveToNextElement(v13, v14) )
      goto LABEL_29;
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a2->lpVtbl->GetLocalName)(
           a2->lpVtbl->GetLocalName,
           a2,
           &lpString1,
           0);
    if ( v5 < 0 )
      goto LABEL_30;
    if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(lpString1, -1, L"parameter", -1, 1) == 2 )
      {
        v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const WCHAR *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2->lpVtbl->MoveToAttributeByName,
               a2,
               L"name",
               0);
        if ( !v5 )
        {
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a2->lpVtbl->GetValue)(
                 a2->lpVtbl->GetValue,
                 a2,
                 &lpString1,
                 0) < 0 )
            goto LABEL_30;
          v8 = wcslen(lpString1);
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(lpString1, v8, v8, &pv) < 0 )
            goto LABEL_30;
          v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
                 a2->lpVtbl->MoveToAttributeByName,
                 a2,
                 L"value",
                 0);
          if ( !v5 )
          {
            v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a2->lpVtbl->GetValue)(
                   a2->lpVtbl->GetValue,
                   a2,
                   &lpString1,
                   0);
            if ( v5 >= 0 )
            {
              v9 = (int *)ppv;
              if ( !ppv )
              {
                v11 = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
                v9 = (int *)ppv;
                v5 = v11;
              }
              if ( v5 >= 0 )
              {
                v10 = *v9;
                v15[0] = 31;
                v15[1] = 0;
                v15[3] = 0;
                v15[2] = lpString1;
                v5 = (*(int (__thiscall **)(_DWORD, int *, LPVOID, _DWORD *))(v10 + 16))(
                       *(_DWORD *)(v10 + 16),
                       v9,
                       pv,
                       v15);
                v6 = -2147467259;
              }
            }
          }
          CoTaskMemFree(pv);
        }
      }
      goto LABEL_17;
    }
    if ( !CControlPanelTasks::_ReachedEndElement(v7, a2) )
    {
      v5 = -2147467259;
LABEL_17:
      v3 = v18;
      goto LABEL_18;
    }
    v3 = 1;
    v18 = 1;
LABEL_18:
    if ( v5 < 0 )
    {
LABEL_29:
      v4 = (_DWORD **)ppv;
      v3 = v18;
      break;
    }
    v4 = (_DWORD **)ppv;
  }
  if ( v5 >= 0 && v3 && v4 )
  {
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct INamedPropertyStore **))**v4)(
           **v4,
           v4,
           &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
           v16);
    goto LABEL_26;
  }
LABEL_30:
  *v16 = 0;
LABEL_26:
  SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
  return v6;
}
