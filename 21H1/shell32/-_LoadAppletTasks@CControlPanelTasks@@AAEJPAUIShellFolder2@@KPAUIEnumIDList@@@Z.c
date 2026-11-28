/*
 * XREFs of ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D
 * Callers:
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698A7FBA (-AddTasksFromSlowApplets@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z @ 0x698A8435 (-EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z.c)
 * Callees:
 *     ?CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A5505 (-CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QAEJPBG@Z @ 0x698AA6D2 (-AppendStrippedId@CTaskXmlFile@@QAEJPBG@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PAV?$CDPACoTaskMem@G@@@Z @ 0x698AC530 (-_LoadTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?CPL_LoadXMLFromResource@@YGJPAUHINSTANCE__@@IPAPAUIXmlReader@@@Z @ 0x698AE3A9 (-CPL_LoadXMLFromResource@@YGJPAUHINSTANCE__@@IPAPAUIXmlReader@@@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QBEHPBVCTaskXmlFile@@HP6GH00J@ZJI@Z @ 0x69C1003D (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QBEHPBVCTaskXmlFile@@HP6GH00J@ZJI@Z.c)
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z @ 0x69C10268 (-_LoadXMLFromExternalFile@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z @ 0x69C102C2 (-_LoadXMLFromExternalResource@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z.c)
 */

int __thiscall CControlPanelTasks::_LoadAppletTasks(
        struct IXmlReader *this,
        struct IShellFolder2 *a2,
        unsigned int a3,
        struct IEnumIDList *a4)
{
  struct _DSA *v4; // esi
  int appended; // ebx
  int v6; // ecx
  HRESULT v7; // eax
  const unsigned __int16 *v8; // edi
  unsigned int v9; // ecx
  CTaskXmlFile *v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // ebx
  _DWORD *v14; // edi
  bool v15; // zf
  int XMLFromExternalFile; // eax
  int v17; // edx
  CTaskXmlFile *ItemPtr; // eax
  int v20; // [esp-14h] [ebp-6B8h]
  int v21; // [esp-10h] [ebp-6B4h]
  int v22; // [esp-Ch] [ebp-6B0h]
  struct IShellFolder2 **v23; // [esp+0h] [ebp-6A4h]
  struct IEnumIDList **v24; // [esp+4h] [ebp-6A0h]
  HRESULT v26; // [esp+14h] [ebp-690h]
  HDSA v27; // [esp+18h] [ebp-68Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-688h] BYREF
  void *v29; // [esp+20h] [ebp-684h] BYREF
  void *v30; // [esp+24h] [ebp-680h] BYREF
  struct HINSTANCE__ v31; // [esp+28h] [ebp-67Ch] BYREF
  _WORD pitem[270]; // [esp+2Ch] [ebp-678h] BYREF
  HDPA v33; // [esp+248h] [ebp-45Ch] BYREF
  _WORD v34[270]; // [esp+24Ch] [ebp-458h] BYREF
  HDPA v35[2]; // [esp+468h] [ebp-23Ch] BYREF
  char *v36; // [esp+470h] [ebp-234h] BYREF
  WCHAR String1[278]; // [esp+474h] [ebp-230h] BYREF
  int v38; // [esp+6A0h] [ebp-4h]

  v29 = a2;
  v30 = a4;
  v4 = DSA_Create(544, 3);
  v27 = v4;
  if ( !v4 )
    return -2147024882;
  v33 = 0;
  pitem[0] = 0;
  v38 = 0;
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&v33, 20) )
  {
    appended = -2147024882;
    goto LABEL_46;
  }
  appended = CDSA_Base<SAP_ITEM>::AppendItem(&v27, pitem, v6);
  if ( appended >= 0 )
  {
    if ( v29 && v30 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 4))(*(_DWORD *)(*(_DWORD *)v29 + 4), v29);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 4))(*(_DWORD *)(*(_DWORD *)v30 + 4), v30);
      v7 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 20))(*(_DWORD *)(*(_DWORD *)v30 + 20), v30);
    }
    else
    {
      v7 = CPL_EnumObjects(&v29, a3, &v30, v23, v24);
    }
    v26 = v7;
    if ( !v7 )
    {
      if ( !(*(int (__thiscall **)(_DWORD, void *, int, struct HINSTANCE__ *, char **))(*(_DWORD *)v30 + 12))(
              *(_DWORD *)(*(_DWORD *)v30 + 12),
              v30,
              1,
              &v31,
              &v36) )
      {
        while ( DisplayNameOfAsString(
                  (struct IShellFolder *)0x8001,
                  (LPWSTR *)&pv,
                  (unsigned int)v23,
                  (unsigned __int16 **)v24) < 0 )
        {
LABEL_31:
          CoTaskMemFree((LPVOID)v31.unused);
          if ( (*(int (__thiscall **)(_DWORD, void *, int, struct HINSTANCE__ *, char **))(*(_DWORD *)v30 + 12))(
                 *(_DWORD *)(*(_DWORD *)v30 + 12),
                 v30,
                 1,
                 &v31,
                 &v36) )
          {
            goto LABEL_32;
          }
        }
        v8 = (const unsigned __int16 *)pv;
        if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
          v8 = (const unsigned __int16 *)((char *)pv + 4);
        if ( GetStringProperty(
               (struct IShellFolder2 *)&PKEY_Software_TasksFileUrl,
               String1,
               0x10Eu,
               (unsigned __int16 *)v23,
               (unsigned int)v24) >= 0 )
        {
          if ( CompareStringW(0x7Fu, 1u, String1, -1, L"Internal", -1) == 2 )
          {
            v10 = (CTaskXmlFile *)pitem;
LABEL_20:
            CTaskXmlFile::AppendStrippedId(v10, v8);
            goto LABEL_30;
          }
          if ( String1[0] )
          {
            v11 = CDSA_Base<CTaskXmlFile>::Search(v20, v21, v22, __SPAIR64__(v9, (unsigned int)v8));
            if ( v11 == -1 )
            {
              v35[0] = 0;
              v34[0] = 0;
              LOBYTE(v38) = 1;
              if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(v35, 5)
                && StringCchCopyW(String1, (unsigned int)v23, (const unsigned __int16 *)v24) >= 0
                && CTaskXmlFile::AppendStrippedId((CTaskXmlFile *)v34, v8) >= 0
                && CDSA_Base<SAP_ITEM>::AppendItem(&v27, v34, v12) >= 0 )
              {
                v35[0] = 0;
              }
              LOBYTE(v38) = 0;
              CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(v35);
              if ( v35[0] )
                CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(v35);
              goto LABEL_30;
            }
            ItemPtr = (CTaskXmlFile *)g_pfn_DSA_GetItemPtr(v4, v11);
            if ( ItemPtr )
            {
              v10 = ItemPtr;
              goto LABEL_20;
            }
          }
        }
LABEL_30:
        CoTaskMemFree(pv);
        goto LABEL_31;
      }
LABEL_32:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 8))(*(_DWORD *)(*(_DWORD *)v30 + 8), v30);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
    }
    v13 = 0;
    pv = *(LPVOID *)v4;
    if ( (int)pv > 0 )
    {
      do
      {
        v14 = g_pfn_DSA_GetItemPtr(v4, v13);
        if ( !v14 )
          goto LABEL_44;
        v15 = v14[135] == 0;
        v36 = (char *)(v14 + 135);
        if ( v15 )
          goto LABEL_44;
        if ( v13 )
        {
          if ( CControlPanelTasks::_LoadXMLFromExternalResource(
                 (const unsigned __int16 *)v23,
                 (struct IXmlReader **)v24) >= 0 )
            goto LABEL_43;
          XMLFromExternalFile = CControlPanelTasks::_LoadXMLFromExternalFile(
                                  (const unsigned __int16 *)v23,
                                  (struct IXmlReader **)v24);
        }
        else
        {
          XMLFromExternalFile = CPL_LoadXMLFromResource(&v31, (unsigned int)v23, (struct IXmlReader **)v24);
        }
        if ( XMLFromExternalFile >= 0 )
        {
LABEL_43:
          CControlPanelTasks::_LoadTasksFromXml(__PAIR64__((unsigned int)v36, v31.unused), this, v17);
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v31.unused + 8))(
            *(_DWORD *)(*(_DWORD *)v31.unused + 8),
            v31.unused);
        }
LABEL_44:
        ++v13;
      }
      while ( v13 < (int)pv );
    }
    v33 = 0;
    appended = v26;
  }
LABEL_46:
  DSA_DestroyCallback(v4, DestroyTaskXmlFilesCB, 0);
  CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(&v33);
  if ( v33 )
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(&v33);
  return appended;
}
