/*
 * XREFs of ?_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z @ 0x69A2D580
 * Callers:
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z @ 0x69A2BB54 (-_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CGJPAGIH@Z @ 0x69A2F8D9 (-_GetCurrentStashFolder@CCDBurn@@CGJPAGIH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CGJPAUIDiscFormat2Data@@PAH1@Z @ 0x69A3175C (-_IsMediaBlankFromIMAPI@CCDBurn@@CGJPAUIDiscFormat2Data@@PAH1@Z.c)
 *     ?_SetProgress@CCDBurn@@AAEXK@Z @ 0x69A336A1 (-_SetProgress@CCDBurn@@AAEXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AAEXI@Z @ 0x69A336D5 (-_SetStatus@CCDBurn@@AAEXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AAEXJ@Z @ 0x69A33731 (-_SetTimeRemaining@CCDBurn@@AAEXJ@Z.c)
 */

HRESULT __thiscall CCDBurn::_CreateFilesystemImage(
        IPropertyBag **this,
        struct IDiscFormat2Data *a2,
        int a3,
        struct IFileSystemImage **a4)
{
  HRESULT CurrentStashFolder; // edi
  struct IDiscFormat2DataVtbl *v6; // eax
  OLECHAR *v7; // esi
  struct IDiscFormat2DataVtbl *lpVtbl; // eax
  BSTR v9; // eax
  OLECHAR *v10; // esi
  struct IFileSystemImage *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-264h]
  int *v14; // [esp+0h] [ebp-264h]
  int v15; // [esp+4h] [ebp-260h]
  int *v16; // [esp+4h] [ebp-260h]
  SAFEARRAY *psa; // [esp+18h] [ebp-24Ch] BYREF
  unsigned int v19; // [esp+1Ch] [ebp-248h] BYREF
  IDiscFormat2Data v20; // [esp+20h] [ebp-244h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-240h] BYREF
  OLECHAR psz[260]; // [esp+28h] [ebp-23Ch] BYREF
  WCHAR value[24]; // [esp+230h] [ebp-34h] BYREF
  int v24; // [esp+260h] [ebp-4h]

  CCDBurn::_SetStatus((CCDBurn *)this, 0x3119u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)this, 0);
  CCDBurn::_SetProgress((CCDBurn *)this, 0xAu);
  ppv = 0;
  v24 = 1;
  v19 = 0;
  CurrentStashFolder = CoCreateInstance(
                         &CLSID_MsftFileSystemImage,
                         0,
                         0x17u,
                         &_GUID_2c941fe1_975b_59be_a960_9a2a262853a5,
                         &ppv);
  if ( CurrentStashFolder >= 0 )
  {
    CurrentStashFolder = CCDBurn::_GetCurrentStashFolder((unsigned __int16 *)1, v13, v15);
    if ( CurrentStashFolder >= 0 )
    {
      v6 = (struct IDiscFormat2DataVtbl *)SysAllocString(psz);
      v7 = (OLECHAR *)v6;
      v20.lpVtbl = v6;
      LOBYTE(v24) = 2;
      CurrentStashFolder = v6
                         ? (*(int (__thiscall **)(_DWORD, LPVOID, struct IDiscFormat2DataVtbl *))(*(_DWORD *)ppv + 88))(
                             *(_DWORD *)(*(_DWORD *)ppv + 88),
                             ppv,
                             v6)
                         : -2147024882;
      LOBYTE(v24) = 1;
      SysFreeString(v7);
      if ( CurrentStashFolder >= 0 )
      {
        CurrentStashFolder = ((int (__thiscall *)(HRESULT (__stdcall *)(IDiscFormat2Data *, IDiscRecorder2 **), struct IDiscFormat2Data *, unsigned int *))a2->lpVtbl->get_Recorder)(
                               a2->lpVtbl->get_Recorder,
                               a2,
                               &v19);
        if ( CurrentStashFolder >= 0 )
        {
          CurrentStashFolder = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv + 136))(
                                 *(_DWORD *)(*(_DWORD *)ppv + 136),
                                 ppv,
                                 v19);
          if ( CurrentStashFolder >= 0 )
          {
            CurrentStashFolder = CCDBurn::_IsMediaBlankFromIMAPI(&v20, v14, v16);
            if ( CurrentStashFolder >= 0 )
            {
              if ( !psa && !v20.lpVtbl )
              {
                lpVtbl = a2->lpVtbl;
                psa = 0;
                CurrentStashFolder = ((int (__thiscall *)(HRESULT (__stdcall *)(IDiscFormat2Data *, SAFEARRAY **), struct IDiscFormat2Data *, SAFEARRAY **))lpVtbl->get_MultisessionInterfaces)(
                                       lpVtbl->get_MultisessionInterfaces,
                                       a2,
                                       &psa);
                if ( CurrentStashFolder < 0 )
                  goto LABEL_24;
                CurrentStashFolder = (*(int (__thiscall **)(_DWORD, LPVOID, SAFEARRAY *))(*(_DWORD *)ppv + 224))(
                                       *(_DWORD *)(*(_DWORD *)ppv + 224),
                                       ppv,
                                       psa);
                if ( CurrentStashFolder >= 0 )
                {
                  v20.lpVtbl = 0;
                  CurrentStashFolder = (*(int (__thiscall **)(_DWORD, LPVOID, IDiscFormat2Data *))(*(_DWORD *)ppv + 176))(
                                         *(_DWORD *)(*(_DWORD *)ppv + 176),
                                         ppv,
                                         &v20);
                }
                SafeArrayDestroy(psa);
              }
              if ( CurrentStashFolder >= 0 )
              {
                value[0] = 0;
                CurrentStashFolder = PSPropertyBag_ReadStr(this[152], L"Disc Label", value, 17);
                if ( CurrentStashFolder >= 0 )
                {
                  v9 = SysAllocString(value);
                  v10 = v9;
                  LOBYTE(v24) = 3;
                  if ( v9 )
                    CurrentStashFolder = (*(int (__thiscall **)(_DWORD, LPVOID, BSTR))(*(_DWORD *)ppv + 60))(
                                           *(_DWORD *)(*(_DWORD *)ppv + 60),
                                           ppv,
                                           v9);
                  else
                    CurrentStashFolder = -2147024882;
                  LOBYTE(v24) = 1;
                  SysFreeString(v10);
                  if ( CurrentStashFolder >= 0 )
                  {
                    (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 216))(
                      *(_DWORD *)(*(_DWORD *)ppv + 216),
                      ppv,
                      0);
                    CurrentStashFolder = CCDBurn::_AddStagedFilesToJolietImage(
                                           (CCDBurn *)this,
                                           (struct IFileSystemImage *)ppv);
                    if ( CurrentStashFolder >= 0 )
                    {
                      v11 = (struct IFileSystemImage *)ppv;
                      ppv = 0;
                      *a4 = v11;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_24:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return CurrentStashFolder;
}
