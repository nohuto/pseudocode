/*
 * XREFs of ?_ModuleEntryClearCB@CDUIViewFrame@@CGHPAUMODULEENTRY@@PAX@Z @ 0x698BB8C0
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BB520 (-_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698BB933 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDUIViewFrame::_ModuleEntryClearCB(LPVOID *p, void *pData)
{
  const struct _GUID *v3; // [esp+0h] [ebp-10h]
  void **v4; // [esp+4h] [ebp-Ch]
  struct IUnknown v5; // [esp+8h] [ebp-8h] BYREF

  if ( CDUIViewFrame::_InnerObjectDeepQueryInterface(&v5, v3, v4) >= 0 )
  {
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v5.QueryInterface + 6))(
      *((_DWORD *)v5.QueryInterface + 6),
      v5.__vftable);
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v5.QueryInterface + 2))(
      *((_DWORD *)v5.QueryInterface + 2),
      v5.__vftable);
  }
  SafeRelease<IUnknown>(p + 1);
  CoTaskMemFree(*p);
  return 1;
}
