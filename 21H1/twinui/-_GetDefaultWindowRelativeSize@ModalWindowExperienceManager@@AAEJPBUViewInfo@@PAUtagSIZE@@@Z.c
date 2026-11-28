/*
 * XREFs of ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AAEJPBUViewInfo@@PAUtagSIZE@@@Z @ 0x102D2162
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@_NPAUtagRECT@@@Z @ 0x102D22B1 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@Mod.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void *__thiscall ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct tagSIZE *a3)
{
  LONG v3; // ebx
  LONG v4; // edi
  HMONITOR v5; // eax
  HMONITOR v6; // esi
  int v8; // esi
  void *v9; // esi
  int v10; // edx
  LONG v11; // eax
  size_t v12; // [esp-4h] [ebp-A8h]
  void *v13; // [esp+0h] [ebp-A4h]
  const char *v14; // [esp+4h] [ebp-A0h]
  const char *v15; // [esp+8h] [ebp-9Ch]
  int v16; // [esp+18h] [ebp-8Ch] BYREF
  tagMONITORINFO mi; // [esp+1Ch] [ebp-88h] BYREF
  _BYTE v18[4]; // [esp+84h] [ebp-20h] BYREF
  int v19; // [esp+88h] [ebp-1Ch]
  int v20; // [esp+A0h] [ebp-4h]
  int retaddr; // [esp+A8h] [ebp+4h]

  a3->cx = 0;
  a3->cy = 0;
  v3 = 752 * *((_DWORD *)a2 + 17) / 100;
  v4 = 768 * *((_DWORD *)a2 + 17) / 100;
  v5 = MonitorFromWindow(*((HWND *)a2 + 8), 1u);
  LODWORD(v12) = 100;
  v6 = v5;
  memset(&mi.rcMonitor, 0, v12);
  mi.cbSize = 104;
  if ( !GetMonitorInfoW(v6, &mi) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                     v13,
                     (unsigned int)v14,
                     v15);
  v16 = 0;
  v20 = 0;
  v8 = *((_DWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 16))(
                 *(_DWORD *)(*(_DWORD *)v8 + 16),
                 v8,
                 &v16);
  if ( (int)v9 >= 0 )
  {
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v16 + 60))(
                   *(_DWORD *)(*(_DWORD *)v16 + 60),
                   v16,
                   v18);
    if ( (int)v9 >= 0 )
    {
      v11 = mi.rcWork.bottom - mi.rcWork.top - v19;
      if ( v3 >= mi.rcWork.right - mi.rcWork.left )
        v3 = mi.rcWork.right - mi.rcWork.left;
      a3->cx = v3;
      if ( v4 >= v11 )
        v4 = v11;
      a3->cy = v4;
      v9 = 0;
      goto LABEL_13;
    }
    v10 = 2468;
  }
  else
  {
    v10 = 2465;
  }
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v9,
    (unsigned int)v13,
    v14,
    (int)v15);
LABEL_13:
  v20 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v9;
}
