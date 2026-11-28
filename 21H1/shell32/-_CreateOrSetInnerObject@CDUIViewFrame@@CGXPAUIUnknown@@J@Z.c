/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BB520
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Search@?$CDSA_Base@UMODULEENTRY@@@@QBEHPBUMODULEENTRY@@HP6GH00J@ZJI@Z @ 0x698BB7B6 (-Search@-$CDSA_Base@UMODULEENTRY@@@@QBEHPBUMODULEENTRY@@HP6GH00J@ZJI@Z.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CGHPAUMODULEENTRY@@PAX@Z @ 0x698BB8C0 (-_ModuleEntryClearCB@CDUIViewFrame@@CGHPAUMODULEENTRY@@PAX@Z.c)
 *     ?GetModuleID@CFrameModule@@UAGJPAPAG@Z @ 0x698BBD30 (-GetModuleID@CFrameModule@@UAGJPAPAG@Z.c)
 *     ?SetInnerObject@CFrameModule@@UAGJPAUIUnknown@@@Z @ 0x698BBE10 (-SetInnerObject@CFrameModule@@UAGJPAUIUnknown@@@Z.c)
 *     ?Release@ElementWrapper@@UAGKXZ @ 0x698BBEB0 (-Release@ElementWrapper@@UAGKXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, int a2)
{
  int (__stdcall *v2)(CFrameModule *__hidden, LPWSTR *); // esi
  int ModuleID; // eax
  IUnknown *v4; // eax
  int (*v5)(CFrameModule *__hidden, struct IUnknown *); // esi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // esi
  _DWORD *ItemPtr; // edi
  int v8; // [esp-14h] [ebp-38h]
  int v9; // [esp-14h] [ebp-38h]
  int v10; // [esp-10h] [ebp-34h]
  int v11; // [esp-10h] [ebp-34h]
  int v12; // [esp-Ch] [ebp-30h]
  int v13; // [esp-Ch] [ebp-30h]
  int v14; // [esp-8h] [ebp-2Ch]
  int v15; // [esp-8h] [ebp-2Ch]
  LPCWSTR psz[2]; // [esp+8h] [ebp-1Ch] BYREF
  LPWSTR ppwsz; // [esp+10h] [ebp-14h] BYREF
  IUnknown *ppunk; // [esp+14h] [ebp-10h] BYREF
  CFrameModule *v19; // [esp+18h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CFrameModule **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v19) >= 0 )
  {
    psz[0] = 0;
    psz[1] = 0;
    v2 = *(int (__stdcall **)(CFrameModule *__hidden, LPWSTR *))(*(_DWORD *)v19 + 20);
    if ( v2 == CFrameModule::GetModuleID )
      ModuleID = CFrameModule::GetModuleID(v19, (LPWSTR *)psz);
    else
      ModuleID = ((int (__thiscall *)(int (__stdcall *)(CFrameModule *__hidden, LPWSTR *), CFrameModule *, LPCWSTR *))v2)(
                   v2,
                   v19,
                   psz);
    if ( ModuleID >= 0 )
    {
      v4 = (IUnknown *)CDSA_Base<MODULEENTRY>::Search((struct MODULEENTRY *)psz, v8, v10, v12, v14);
      punk = v4;
      if ( v4 == (IUnknown *)-1 )
      {
        if ( CDSA_Base<MODULEENTRY>::Search((struct MODULEENTRY *)psz, v9, v11, v13, v15) == -1
          && (*(int (__thiscall **)(_DWORD, CFrameModule *, IUnknown **))(*(_DWORD *)v19 + 12))(
               *(_DWORD *)(*(_DWORD *)v19 + 12),
               v19,
               &punk) >= 0 )
        {
          v5 = *(int (**)(CFrameModule *__hidden, struct IUnknown *))(*(_DWORD *)v19 + 16);
          if ( v5 == CFrameModule::SetInnerObject )
            CFrameModule::SetInnerObject(v19, punk);
          else
            ((void (__thiscall *)(_DWORD, CFrameModule *, IUnknown *))v5)(*(_DWORD *)(*(_DWORD *)v19 + 16), v19, punk);
          ppwsz = 0;
          ppunk = 0;
          IUnknown_Set(&ppunk, punk);
          if ( SHStrDupW(psz[0], &ppwsz) >= 0 && g_pfn_DSA_InsertItem(*(HDSA *)(a2 + 136), 0x7FFFFFFF, &ppwsz) != -1 )
          {
            ppwsz = 0;
            ppunk = 0;
          }
          CDUIViewFrame::_ModuleEntryClearCB(&ppwsz, 0);
          Release = punk->Release;
          if ( (char *)Release == (char *)ElementWrapper::Release )
            ElementWrapper::Release((ElementWrapper *)punk);
          else
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))Release)(punk->Release, punk);
        }
      }
      else
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 140), (int)v4);
        (*(void (__thiscall **)(_DWORD, CFrameModule *, _DWORD))(*(_DWORD *)v19 + 16))(
          *(_DWORD *)(*(_DWORD *)v19 + 16),
          v19,
          ItemPtr[1]);
        g_pfn_DSA_InsertItem(*(HDSA *)(a2 + 136), 0x7FFFFFFF, ItemPtr);
        DSA_DeleteItem(*(HDSA *)(a2 + 140), (int)punk);
      }
      CDUIViewFrame::_ModuleEntryClearCB(psz, 0);
    }
    (*(void (__thiscall **)(_DWORD, CFrameModule *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
}
