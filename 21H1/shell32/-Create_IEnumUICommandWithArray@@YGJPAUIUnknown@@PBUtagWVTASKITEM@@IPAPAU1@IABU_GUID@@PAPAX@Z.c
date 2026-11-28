/*
 * XREFs of ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2
 * Callers:
 *     ?CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z @ 0x69A8DAE2 (-CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z.c)
 *     _SHELL32_Create_IEnumUICommand@16 @ 0x69A8E560 (_SHELL32_Create_IEnumUICommand@16.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A98270 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z.c)
 *     _EnumCommonTasks@8 @ 0x69AA0630 (_EnumCommonTasks@8.c)
 *     _PlaceTasksUnderHeader@16 @ 0x69AA0980 (_PlaceTasksUnderHeader@16.c)
 *     ?RealMessage@CBitBucketViewCB@@UAGJIIJ@Z @ 0x69AF3DD0 (-RealMessage@CBitBucketViewCB@@UAGJIIJ@Z.c)
 *     ?RealMessage@CCDBurnFolderViewCB@@UAGJIIJ@Z @ 0x69B5EBC0 (-RealMessage@CCDBurnFolderViewCB@@UAGJIIJ@Z.c)
 *     ?RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z @ 0x69BB3AF0 (-RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z.c)
 *     ?RealMessage@CDrivesViewCallback@@UAGJIIJ@Z @ 0x69C22F60 (-RealMessage@CDrivesViewCallback@@UAGJIIJ@Z.c)
 *     ?EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C60662 (-EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?RealMessage@CNetFolderViewCB@@UAGJIIJ@Z @ 0x69C60970 (-RealMessage@CNetFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CEnumUICommand@@UAGKXZ @ 0x69A8E080 (-Release@CEnumUICommand@@UAGKXZ.c)
 *     ?_Initialize@CEnumUICommand@@AAEJPAUIUnknown@@PBUtagWVTASKITEM@@KPAPAU2@I@Z @ 0x69A8E14A (-_Initialize@CEnumUICommand@@AAEJPAUIUnknown@@PBUtagWVTASKITEM@@KPAPAU2@I@Z.c)
 */

HRESULT __userpurge Create_IEnumUICommandWithArray@<eax>(
        const struct tagWVTASKITEM *a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IUnknown **a4,
        unsigned int a5,
        struct IUnknown **riid,
        void **ppv,
        const struct _GUID *a8,
        void **a9)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v11; // eax
  void *v12; // esi
  HRESULT v13; // edi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-24h]
  _BYTE v17[16]; // [esp+Ch] [ebp-14h] BYREF
  struct IUnknown *v18; // [esp+1Ch] [ebp-4h]

  LODWORD(v16) = 32;
  *ppv = 0;
  v18 = a2;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, v16);
  v12 = v11;
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v11 = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
  v11[1] = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
  v11[2] = 1;
  v11[4] = 0;
  v13 = CEnumUICommand::_Initialize((CEnumUICommand *)v11, v18, a1, (unsigned int)a3, a4, a5);
  if ( v13 >= 0 )
    v13 = QISearch(v12, &stru_6981CF40, (const IID *const)riid, ppv);
  CEnumUICommand::Release((CEnumUICommand *)v12);
  return v13;
}
