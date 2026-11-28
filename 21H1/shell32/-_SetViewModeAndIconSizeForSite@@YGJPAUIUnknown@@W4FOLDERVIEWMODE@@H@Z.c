/*
 * XREFs of ?_SetViewModeAndIconSizeForSite@@YGJPAUIUnknown@@W4FOLDERVIEWMODE@@H@Z @ 0x69B19CB9
 * Callers:
 *     ?ExitPreview@CIconSizeCommand@@QAEJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x69B18BE9 (-ExitPreview@CIconSizeCommand@@QAEJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z.c)
 *     ?Invoke@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B195A0 (-Invoke@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Preview@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@@Z @ 0x69B19850 (-Preview@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge _SetViewModeAndIconSizeForSite@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        enum FOLDERVIEWMODE a4,
        int a5)
{
  HRESULT Service; // esi
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  ppvOut[4] = 0;
  Service = IUnknown_QueryService(a2, &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, ppvOut);
  if ( Service >= 0 )
    Service = (*(int (__thiscall **)(_DWORD, void *, int, struct IUnknown *))(*(_DWORD *)ppvOut[0] + 140))(
                *(_DWORD *)(*(_DWORD *)ppvOut[0] + 140),
                ppvOut[0],
                a1,
                a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return Service;
}
