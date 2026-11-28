/*
 * XREFs of ?_StartGetStateTask@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@II@Z @ 0x69B17746
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z @ 0x699049DA (-_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateVerbStateTask@@YGJPAUIUnknown@@PAUIVerbStateTaskCallBack@@PAUIShellItemArray@@PAUHKEY__@@PBGIABU_GUID@@PAPAX@Z @ 0x69B169B5 (-CreateVerbStateTask@@YGJPAUIUnknown@@PAUIVerbStateTaskCallBack@@PAUIShellItemArray@@PAUHKEY__@@.c)
 *     ?_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AAEJXZ @ 0x69B17130 (-_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AAEJXZ.c)
 */

HRESULT __thiscall CRegistryVerbsContextMenu::_StartGetStateTask(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        HKEY a3,
        int i)
{
  HRESULT Service; // edi
  struct IShellItemArray *ItemPtr; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, _DWORD, GUID *, CRegistryVerbsContextMenu *, int); // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  struct IUnknown *v11; // [esp+10h] [ebp-1Ch] BYREF
  unsigned __int16 v12[2]; // [esp+14h] [ebp-18h] BYREF
  void *ppvOut[4]; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  ppvOut[0] = 0;
  v14 = 0;
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 9),
              (const GUID *const)&SID_VerbStateTaskCB,
              &_GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
              ppvOut);
  if ( Service >= 0 )
  {
    Service = CRegistryVerbsContextMenu::_EnsureTaskScheduler(this);
    if ( Service >= 0 )
    {
      v11 = 0;
      LOBYTE(v14) = 1;
      CRegistryVerbsContextMenu::_GetShellItemArray(this, (struct IShellItemArray **)&v11, 0);
      *(_DWORD *)v12 = 0;
      LOBYTE(v14) = 2;
      ItemPtr = (struct IShellItemArray *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i);
      Service = CreateVerbStateTask(
                  (int)ppvOut[0],
                  *((_DWORD *)this + 9),
                  v11,
                  *((struct IVerbStateTaskCallBack **)this + 15),
                  ItemPtr + 2,
                  a3,
                  v12,
                  v12,
                  v9,
                  v10);
      if ( Service >= 0 )
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, CRegistryVerbsContextMenu *, int))(**((_DWORD **)this + 26) + 12);
        Service = v7(v7, *((_DWORD *)this + 26), *(_DWORD *)v12, &CLSID_ShellFileDefExt, this, 0x10000000);
        if ( Service >= 0 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 12))(
            *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
            ppvOut[0]);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return Service;
}
