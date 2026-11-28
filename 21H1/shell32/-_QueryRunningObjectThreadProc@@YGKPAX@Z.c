/*
 * XREFs of ?_QueryRunningObjectThreadProc@@YGKPAX@Z @ 0x69ACE720
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z @ 0x69A60494 (-SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?GetObjectIID@@YGJPAUIRunningObjectTable@@PAUIMoniker@@ABU_GUID@@PAPAX@Z @ 0x69ACAD8A (-GetObjectIID@@YGJPAUIRunningObjectTable@@PAUIMoniker@@ABU_GUID@@PAPAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YGKPAUHKEY__@@PAUQUERRYRUNNINGOBJECTSTRUCT@@PAUIRunningObjectTable@@@Z @ 0x69ACE881 (-_QueryRunningObjectThreadProcEx@@YGKPAUHKEY__@@PAUQUERRYRUNNINGOBJECTSTRUCT@@PAUIRunningObjectT.c)
 */

int __thiscall _QueryRunningObjectThreadProc(void *this, char *hMem)
{
  int RunningObjectThreadProc; // edi
  struct IRunningObjectTable *v3; // ecx
  int v4; // ecx
  struct QUERRYRUNNINGOBJECTSTRUCT *v6; // [esp+0h] [ebp-4Ch]
  struct QUERRYRUNNINGOBJECTSTRUCT *v7; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v8; // [esp+0h] [ebp-4Ch]
  struct IRunningObjectTable *v9; // [esp+4h] [ebp-48h]
  struct IRunningObjectTable *v10; // [esp+4h] [ebp-48h]
  void **v11; // [esp+4h] [ebp-48h]
  LPMONIKER ppmk; // [esp+10h] [ebp-3Ch] BYREF
  struct IMoniker v13; // [esp+14h] [ebp-38h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [esp+18h] [ebp-34h] BYREF
  _BYTE v15[16]; // [esp+1Ch] [ebp-30h] BYREF
  _BYTE v16[28]; // [esp+2Ch] [ebp-20h] BYREF
  int v17; // [esp+48h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_IQueryCancelAutoPlay_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  RunningObjectThreadProc = 0;
  if ( CoInitializeEx(0, 4u) >= 0 )
  {
    pprot = 0;
    v17 = 0;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      RunningObjectThreadProc = _QueryRunningObjectThreadProcEx((HKEY)pprot, v6, v9);
      if ( RunningObjectThreadProc != 1 )
      {
        RunningObjectThreadProc = _QueryRunningObjectThreadProcEx((HKEY)pprot, v7, v10);
        if ( RunningObjectThreadProc != 1 )
        {
          ppmk = 0;
          if ( CreateClassMoniker(&CLSID_QueryCancelAutoPlay, &ppmk) >= 0 )
          {
            v13.__vftable = 0;
            LOBYTE(v17) = 2;
            if ( GetObjectIID((int)ppmk, (int)pprot, v3, &v13, v8, v11) >= 0 )
            {
              RunningObjectThreadProc = (*((int (__thiscall **)(_DWORD, IMoniker_vtbl *, char *, _DWORD, char *, _DWORD))v13.QueryInterface
                                         + 3))(
                                          *((_DWORD *)v13.QueryInterface + 3),
                                          v13.__vftable,
                                          hMem,
                                          *((_DWORD *)hMem + 130),
                                          hMem + 524,
                                          *((_DWORD *)hMem + 148));
              if ( RunningObjectThreadProc == 1 )
                SQMAutoPlayAction((void *)2);
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
          }
          LOBYTE(v17) = 0;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppmk);
        }
      }
    }
    ATL::AtlComPtrAssign(&pprot, 0);
    CoUninitialize();
    v17 = 3;
    if ( pprot )
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPRUNNINGOBJECTTABLE))pprot->Release)(
        pprot->Release,
        pprot);
    v17 = -1;
  }
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_IQueryCancelAutoPlay_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  return RunningObjectThreadProc;
}
