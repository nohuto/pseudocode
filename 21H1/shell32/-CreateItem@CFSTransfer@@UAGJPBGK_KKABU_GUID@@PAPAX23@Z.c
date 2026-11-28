/*
 * XREFs of ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@PAPAX@Z @ 0x69C1256D (-CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z @ 0x69C1323B (-DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z.c)
 *     ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15 (-ShouldProceedWithOperation@@YGHJ@Z.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AAEJXZ @ 0x69C168A7 (-_CheckAndScheduleProfileFlush@CFSTransfer@@AAEJXZ.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AAEJXZ @ 0x69C16954 (-_CheckEncryptionDest@CFSTransfer@@AAEJXZ.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AAEXXZ @ 0x69C16EB6 (-_ClearTransferInfo@CFSTransfer@@AAEXXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AAEJPAXABU_GUID@@PAPAX@Z @ 0x69C170C8 (-_CreateDestinationItemFromHandle@CFSTransfer@@AAEJPAXABU_GUID@@PAPAX@Z.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AAEJ_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C1723B (-_CreateFileWithRetry@CFSTransfer@@AAEJ_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AAEJPBG@Z @ 0x69C1A301 (-_SetNameDst@CFSTransfer@@AAEJPBG@Z.c)
 */

HRESULT __stdcall CFSTransfer::CreateItem(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int a5,
        const struct _GUID *a6,
        void **a7,
        const struct _GUID *a8,
        void **a9)
{
  HRESULT Instance; // ebx
  HRESULT v10; // eax
  const struct _GUID *v11; // ecx
  IUnknown *v13; // [esp-4h] [ebp-44h]
  int v14; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-40h]
  unsigned int v16; // [esp+4h] [ebp-3Ch]
  int v17; // [esp+18h] [ebp-28h] BYREF
  ElementWrapper **v18; // [esp+1Ch] [ebp-24h]
  ElementWrapper **v19; // [esp+20h] [ebp-20h]
  HANDLE hObject; // [esp+24h] [ebp-1Ch] BYREF
  void *v21; // [esp+28h] [ebp-18h] BYREF
  void *v22[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v23; // [esp+3Ch] [ebp-4h]

  v18 = (ElementWrapper **)a9;
  *a9 = 0;
  v19 = (ElementWrapper **)a7;
  *a7 = 0;
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 28);
  v13 = (IUnknown *)*((_DWORD *)this + 26);
  *((_DWORD *)this + 30) = a3;
  *((_QWORD *)this + 16) = a4;
  IUnknown_Set((IUnknown **)this + 36, v13);
  CoTaskMemFree(*((LPVOID *)this + 37));
  *((_DWORD *)this + 37) = 0;
  if ( *((_DWORD *)this + 27) )
    Instance = SHStrDupW(*((LPCWSTR *)this + 27), (LPWSTR *)this + 37);
  else
    Instance = -2147467259;
  if ( Instance >= 0 )
  {
    Instance = CFSTransfer::_SetNameDst(this, a2);
    if ( Instance >= 0 )
    {
      if ( (*((_BYTE *)this + 120) & 1) != 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 39));
        *((_DWORD *)this + 39) = 0;
        v10 = SHStrDupW(*((LPCWSTR *)this + 38), (LPWSTR *)this + 39);
        *((_DWORD *)this + 30) &= ~1u;
        Instance = v10;
      }
      if ( Instance >= 0 )
      {
        *((_DWORD *)this + 24) = 0;
        Instance = CFSTransfer::_CheckEncryptionDest(this);
        if ( Instance >= 0 )
        {
          v17 = 0;
          hObject = (HANDLE)-1;
          Instance = CFSTransfer::_CreateFileWithRetry(this, a4, a5, &hObject, (enum FSITEMRESOURCEFLAGS *)&v17);
          if ( ShouldProceedWithOperation(v14) )
          {
            if ( (a5 & 0x800) == 0 )
              SHChangeNotify((*((_DWORD *)this + 30) & 0x10) != 0 ? 8 : 2, 5u, *((LPCVOID *)this + 38), 0);
            v21 = 0;
            v23 = 0;
            Instance = CFSTransfer::_CreateDestinationItemFromHandle(this, hObject, v11, &v21);
            if ( Instance >= 0 )
            {
              v22[0] = 0;
              LOBYTE(v23) = 1;
              Instance = CFSItemResources_CreateInstance(
                           *((const unsigned __int16 **)this + 38),
                           hObject,
                           0,
                           a5,
                           *((_DWORD *)this + 30),
                           v17,
                           a4,
                           SHIDWORD(a4),
                           *((_DWORD *)this + 173),
                           &_GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                           v22);
              if ( Instance < 0
                || (Instance = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, ElementWrapper **))v21)(
                                 **(_DWORD **)v21,
                                 v21,
                                 a6,
                                 v19),
                    Instance < 0)
                || (Instance = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, ElementWrapper **))v22[0])(
                                 **(_DWORD **)v22[0],
                                 v22[0],
                                 a8,
                                 v18),
                    ATL::AtlComPtrAssign(v22, 0),
                    Instance < 0) )
              {
                SafeRelease<IUnknown>(v19);
                SafeRelease<IUnknown>(v18);
              }
              LOBYTE(v23) = 2;
              if ( v22[0] )
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22[0] + 8))(
                  *(_DWORD *)(*(_DWORD *)v22[0] + 8),
                  v22[0]);
              LOBYTE(v23) = 0;
              if ( Instance >= 0 )
              {
                Instance = CFSTransfer::_CheckAndScheduleProfileFlush(this);
                if ( Instance < 0 )
                {
                  SafeRelease<IUnknown>(v19);
                  SafeRelease<IUnknown>(v18);
                  DeleteFileOrFolderAndCloseHandle(*((void ***)this + 30), v15, v16);
                }
                else
                {
                  CloseHandle(hObject);
                }
              }
            }
            v23 = -1;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v21);
          }
        }
      }
    }
  }
  CFSTransfer::_ClearTransferInfo(this);
  return Instance;
}
