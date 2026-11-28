/*
 * XREFs of ?_AddTasks@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelTaskEnum@@PAVElement@DirectUI@@@Z @ 0x698AE1CA
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPa.c)
 * Callees:
 *     ?_CopyTask@CControlPanelTasks@@CGXPBUCONTROLPANELTASK@@PBGPAU2@@Z @ 0x698A8570 (-_CopyTask@CControlPanelTasks@@CGXPBUCONTROLPANELTASK@@PBGPAU2@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0j_EtwEventWriteTransfer@12 @ 0x69BBD7A1 (_McTemplateU0j_EtwEventWriteTransfer@12.c)
 */

int __userpurge CControlPanelCategoryModuleInner::_AddTasks@<eax>(
        CControlPanelCategoryModuleInner *this@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        HDSA *a3,
        struct DirectUI::Element *a4)
{
  int v4; // esi
  int v5; // edi
  int v6; // eax
  bool v7; // bl
  _BYTE *ItemPtr; // eax
  const unsigned __int16 *v9; // eax
  DirectUI::DUIXmlParser *v10; // ecx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v13; // esi
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // eax
  const unsigned __int16 *v17; // [esp-4h] [ebp-2Ch]
  struct CONTROLPANELTASK *v18; // [esp+0h] [ebp-28h]
  int v19; // [esp+8h] [ebp-20h]
  struct DirectUI::Element *v20; // [esp+Ch] [ebp-1Ch]
  int v21; // [esp+10h] [ebp-18h]
  CControlPanelCategoryModuleInner *v22; // [esp+1Ch] [ebp-Ch]
  struct DirectUI::Element *v23; // [esp+20h] [ebp-8h] BYREF

  v4 = 0;
  v22 = this;
  if ( *a3 )
    v5 = *(_DWORD *)*a3;
  else
    v5 = 0;
  if ( v5 > 5 && !*((_BYTE *)this + 185) )
    v5 = 5;
  v6 = 0;
  if ( v5 > 0 )
  {
    v17 = a2;
    do
    {
      if ( v4 < 0 )
        return v4;
      v19 = v6 + 1;
      v7 = v6 + 1 < v5 && !*((_BYTE *)this + 216) && !*((_BYTE *)this + 185);
      ItemPtr = g_pfn_DSA_GetItemPtr(*a3, v6);
      v21 = (int)ItemPtr;
      if ( ItemPtr )
      {
        if ( ItemPtr[49] )
        {
          if ( v7 )
            v9 = L"ElevationTaskWithSeparator";
          else
            v9 = L"ElevationTask";
        }
        else
        {
          v9 = L"TaskWithSeparator";
          if ( !v7 )
            v9 = L"Task";
        }
        v10 = (DirectUI::DUIXmlParser *)*((_DWORD *)v22 + 49);
        v23 = 0;
        v4 = DirectUI::DUIXmlParser::CreateElement(v10, v9, 0, a4, 0, &v23);
        if ( v4 < 0 )
        {
          this = v22;
          goto LABEL_22;
        }
        v11 = StrToID(L"tasklink");
        Descendent = DirectUI::Element::FindDescendent(v23, v11);
        v13 = Descendent;
        v20 = Descendent;
        if ( Descendent )
        {
          *((_DWORD *)Descendent + 35) = 3;
          if ( *((_BYTE *)v22 + 216) )
            DirectUI::Element::SetClass(Descendent, L"homepagetasklink");
          v4 = DirectUI::Element::SetContentString(v13, *(const unsigned __int16 **)(v21 + 32));
          if ( v4 >= 0 )
          {
            if ( *(_BYTE *)(v21 + 49) )
            {
              v15 = StrToID(L"ElevationIcon");
              v16 = DirectUI::Element::FindDescendent(v23, v15);
              if ( v16 )
              {
                *((_DWORD *)v16 + 35) = 3;
                CControlPanelTasks::_CopyTask(0, v21, (struct DirectUI::Element *)((char *)v16 + 152), v17, v18);
              }
              else
              {
                v4 = -2147467259;
              }
            }
            if ( v4 >= 0 )
            {
              CControlPanelTasks::_CopyTask(0, v21, (struct DirectUI::Element *)((char *)v20 + 152), v17, v18);
              v4 = DirectUI::Element::Add(a4, v23);
              if ( v4 >= 0 )
              {
                this = v22;
                v23 = 0;
                if ( !*((_BYTE *)v22 + 185) || (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
                  goto LABEL_22;
                McTemplateU0j_EtwEventWriteTransfer(v21);
              }
            }
          }
        }
        else
        {
          v4 = -2147467259;
        }
        if ( v23 )
          DirectUI::Element::Destroy(v23, 1);
      }
      else
      {
        v4 = -2147418113;
      }
      this = v22;
LABEL_22:
      v6 = v19;
    }
    while ( v19 < v5 );
  }
  return v4;
}
