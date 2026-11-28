/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x698F3020
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsOS_OS_SERVERADMINUI@@YGHXZ @ 0x698F30C8 (-IsOS_OS_SERVERADMINUI@@YGHXZ.c)
 *     ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF (-LogicalViewModeFromViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _ViewModeFromSVID@8 @ 0x69A67C30 (_ViewModeFromSVID@8.c)
 */

int __stdcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  int v2; // ebx
  void **v3; // edi
  const ITEMIDLIST *v4; // eax
  enum FOLDERVIEWMODE v6; // [esp+0h] [ebp-40h]
  int v7; // [esp+18h] [ebp-28h] BYREF
  GUID value; // [esp+1Ch] [ebp-24h] BYREF
  IPropertyBag *propBag[5]; // [esp+2Ch] [ebp-14h] BYREF

  v2 = -2147467259;
  propBag[0] = 0;
  v7 = 4;
  propBag[4] = 0;
  v3 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>(propBag);
  v4 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 8) + 72))(
                             *(_DWORD *)(**((_DWORD **)this + 8) + 72),
                             *((_DWORD *)this + 8));
  if ( SHGetViewStatePropertyBag(v4, L"Shell", 5u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, v3) >= 0
    && PSPropertyBag_ReadGUID(propBag[0], L"ExtShellFolderViews\\Default", &value) >= 0 )
  {
    v2 = ViewModeFromSVID(&value, &v7);
    if ( v2 >= 0 )
      goto LABEL_8;
  }
  if ( IsOS_OS_SERVERADMINUI() )
    v2 = 0;
  if ( v2 >= 0 )
LABEL_8:
    *a2 = LogicalViewModeFromViewMode(v6);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)propBag);
  return v2;
}
