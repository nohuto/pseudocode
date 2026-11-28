/*
 * XREFs of ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x698ACBF4
 * Callers:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x698AC4A5 (-_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV-$CDSA@UTASKWITHOVERRIDE@@@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z @ 0x698ADB75 (-CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPBG@Z @ 0x698ADC21 (-_GetElementText@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPBG@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AAE_NPAUIXmlReader@@@Z @ 0x698ADFBD (-_ReachedEndElement@CControlPanelTasks@@AAE_NPAUIXmlReader@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QBEHPBUTASKWITHOVERRIDE@@HP6GH00J@ZJI@Z @ 0x69C0FFF6 (-Search@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QBEHPBUTASKWITHOVERRIDE@@HP6GH00J@ZJI@Z.c)
 */

int __stdcall CControlPanelTasks::_AddTaskIdsToCategoryDSA(struct IXmlReader *a1, int a2)
{
  HRESULT ElementText; // esi
  unsigned int v3; // edi
  char v4; // al
  CControlPanelTasks *v5; // ecx
  int v6; // ecx
  CControlPanelTasks *v8; // ecx
  unsigned int v9; // kr00_4
  bool v10; // zf
  int v11; // [esp-14h] [ebp-15Ch]
  int v12; // [esp-10h] [ebp-158h]
  int v13; // [esp-Ch] [ebp-154h]
  struct IXmlReader *v14; // [esp+0h] [ebp-148h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-144h]
  bool v16; // [esp+10h] [ebp-138h]
  int v17; // [esp+18h] [ebp-130h]
  char v18; // [esp+1Eh] [ebp-12Ah]
  char v19; // [esp+1Fh] [ebp-129h]
  _DWORD pitem[4]; // [esp+20h] [ebp-128h] BYREF
  LPVOID pv[3]; // [esp+30h] [ebp-118h] BYREF
  LPCWCH lpString1; // [esp+3Ch] [ebp-10Ch] BYREF
  _DWORD v23[4]; // [esp+40h] [ebp-108h] BYREF
  WCHAR pszOutBuf[122]; // [esp+50h] [ebp-F8h] BYREF

  ElementText = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const WCHAR *, _DWORD))a1->lpVtbl->MoveToAttributeByName)(
                  a1->lpVtbl->MoveToAttributeByName,
                  a1,
                  L"id",
                  0);
  if ( !ElementText )
  {
    ElementText = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a1->lpVtbl->GetValue)(
                    a1->lpVtbl->GetValue,
                    a1,
                    &lpString1,
                    0);
    if ( ElementText >= 0 )
    {
      v3 = __o__wtoi(lpString1);
      v17 = v3;
      if ( v3 <= 0xB )
      {
        v4 = 0;
        v18 = 0;
        if ( v3 == 10 )
        {
          v17 = 5;
          v18 = 1;
        }
        v19 = 0;
        do
        {
          while ( 1 )
          {
            if ( v4 )
              return ElementText;
            if ( CPL_MoveToNextElement(v14, v15) )
              return ElementText;
            ElementText = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a1->lpVtbl->GetLocalName)(
                            a1->lpVtbl->GetLocalName,
                            a1,
                            &lpString1,
                            0);
            if ( ElementText < 0 )
              return ElementText;
            if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) == 2 )
              break;
            if ( CompareStringOrdinal(lpString1, -1, L"task", -1, 1) != 2 )
              goto LABEL_41;
            v16 = ((int (__thiscall *)(BOOL (__stdcall *)(IXmlReader *), struct IXmlReader *))a1->lpVtbl->IsEmptyElement)(
                    a1->lpVtbl->IsEmptyElement,
                    a1) == 0;
            ElementText = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))a1->lpVtbl->MoveToAttributeByName)(
                            a1->lpVtbl->MoveToAttributeByName,
                            a1,
                            L"idref",
                            0);
            if ( ElementText )
              goto LABEL_41;
            ElementText = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a1->lpVtbl->GetValue)(
                            a1->lpVtbl->GetValue,
                            a1,
                            &lpString1,
                            0);
            if ( ElementText < 0 )
              return ElementText;
            if ( !GUIDFromStringW(lpString1, v23) )
              return -2147467259;
            ElementText = 0;
            if ( v18 )
            {
              v10 = CDSA_Base<TASKWITHOVERRIDE>::Search(v11, v12, v13, v23, v6) == -1;
              v4 = v19;
              if ( !v10 )
                continue;
            }
            pitem[0] = v23[0];
            pitem[1] = v23[1];
            pitem[2] = v23[2];
            pitem[3] = v23[3];
            memset(pv, 0, sizeof(pv));
            if ( v16 )
            {
              if ( CPL_MoveToNextElement(v14, v15) )
              {
                ElementText = -2147467259;
              }
              else
              {
                ElementText = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a1->lpVtbl->GetLocalName)(
                                a1->lpVtbl->GetLocalName,
                                a1,
                                &lpString1,
                                0);
                if ( ElementText < 0 )
                  goto LABEL_40;
                if ( CompareStringOrdinal(lpString1, -1, L"name", -1, 1) == 2 )
                {
                  ElementText = CControlPanelTasks::_GetElementText(v8, a1, &lpString1);
                  if ( ElementText < 0 )
                    goto LABEL_40;
                  ElementText = SHLoadIndirectString(lpString1, pszOutBuf, 0x78u, 0);
                  if ( ElementText < 0 )
                    goto LABEL_40;
                  v9 = wcslen(pszOutBuf);
                  ElementText = _AllocStringWorker<CTCoAllocPolicy>(pszOutBuf, v9, v9, pv);
                  if ( ElementText < 0 )
                    goto LABEL_40;
                  ElementText = CPL_MoveToNextElement(v14, v15);
                }
                else
                {
                  ElementText = -2147467259;
                }
                if ( ElementText < 0 )
                  goto LABEL_40;
                ElementText = CPL_MoveToNextElement(v14, v15);
              }
              if ( ElementText < 0 )
                goto LABEL_40;
            }
            if ( g_pfn_DSA_InsertItem(*(HDSA *)(a2 + 4 * v17), 0x7FFFFFFF, pitem) == -1 )
            {
              ElementText = -2147024882;
LABEL_40:
              CoTaskMemFree(pv[0]);
LABEL_41:
              v4 = v19;
              goto LABEL_21;
            }
            ElementText = 0;
            v4 = v19;
          }
          if ( !CControlPanelTasks::_ReachedEndElement(v5, a1) )
          {
            ElementText = -2147467259;
            goto LABEL_41;
          }
          v4 = 1;
          v19 = 1;
LABEL_21:
          ;
        }
        while ( ElementText >= 0 );
      }
    }
  }
  return ElementText;
}
