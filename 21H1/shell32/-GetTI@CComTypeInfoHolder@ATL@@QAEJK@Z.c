/*
 * XREFs of ?GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z @ 0x69C7FED5
 * Callers:
 *     ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QAEJABU_GUID@@PAPAGIKPAJ@Z @ 0x69C7FABB (-GetIDsOfNames@CComTypeInfoHolder@ATL@@QAEJABU_GUID@@PAPAGIKPAJ@Z.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QAEJKPAPAUITypeInfo@@@Z @ 0x69C80034 (-GetTI@CComTypeInfoHolder@ATL@@QAEJKPAPAUITypeInfo@@@Z.c)
 *     ?Invoke@CComTypeInfoHolder@ATL@@QAEJPAUIDispatch@@JABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C80B9B (-Invoke@CComTypeInfoHolder@ATL@@QAEJPAUIDispatch@@JABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AtlModuleAddTermFunc@ATL@@YGJPAU_ATL_MODULE_30@1@P6GXK@ZK@Z @ 0x69C7E47C (-AtlModuleAddTermFunc@ATL@@YGJPAU_ATL_MODULE_30@1@P6GXK@ZK@Z.c)
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QAEJPAUITypeInfo@@@Z @ 0x69C80CF2 (-LoadNameCache@CComTypeInfoHolder@ATL@@QAEJPAUITypeInfo@@@Z.c)
 */

HRESULT __thiscall ATL::CComTypeInfoHolder::GetTI(ATL::CComTypeInfoHolder *this, LCID lcid)
{
  HRESULT NameCache; // ebx
  _DWORD **v5; // eax
  void *v6; // eax
  void (__stdcall *v7)(unsigned int); // [esp+0h] [ebp-34h]
  unsigned int v8; // [esp+4h] [ebp-30h]
  void *v9; // [esp+10h] [ebp-24h]
  void *v10; // [esp+14h] [ebp-20h] BYREF
  ITypeLib *pptlib; // [esp+18h] [ebp-1Ch] BYREF
  void *v12; // [esp+1Ch] [ebp-18h] BYREF
  void *v13[4]; // [esp+20h] [ebp-14h] BYREF
  int v14; // [esp+30h] [ebp-4h]

  if ( *((_DWORD *)this + 3) && *((_DWORD *)this + 5) )
    return 0;
  NameCache = 0;
  EnterCriticalSection(&Buf1);
  if ( !*((_DWORD *)this + 3) )
  {
    NameCache = LoadRegTypeLib(
                  *((const GUID *const *)this + 1),
                  *((_WORD *)this + 4),
                  *((_WORD *)this + 5),
                  lcid,
                  &pptlib);
    if ( NameCache >= 0 )
    {
      v13[0] = 0;
      v14 = 0;
      NameCache = ((int (__thiscall *)(HRESULT (__cdecl *)(ITypeLib *__hidden, const GUID *, ITypeInfo **), ITypeLib *, _DWORD, void **))pptlib->GetTypeInfoOfGuid)(
                    pptlib->GetTypeInfoOfGuid,
                    pptlib,
                    *(_DWORD *)this,
                    v13);
      if ( NameCache >= 0 )
      {
        v5 = (_DWORD **)v13[0];
        v9 = v13[0];
        v10 = v13[0];
        if ( v13[0] )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13[0] + 4))(*(_DWORD *)(*(_DWORD *)v13[0] + 4), v13[0]);
          v5 = (_DWORD **)v13[0];
        }
        v12 = 0;
        LOBYTE(v14) = 2;
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(
               **v5,
               v5,
               &_GUID_00020412_0000_0000_c000_000000000046,
               &v12) < 0 )
        {
          v6 = v9;
        }
        else
        {
          ATL::AtlComPtrAssign(&v10, (int)v12);
          v6 = v10;
        }
        v10 = 0;
        *((_DWORD *)this + 3) = v6;
        ATL::AtlModuleAddTermFunc(this, v7, v8);
        LOBYTE(v14) = 3;
        if ( v12 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        LOBYTE(v14) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), ITypeLib *))pptlib->Release)(pptlib->Release, pptlib);
      v14 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
    }
  }
  if ( *((_DWORD *)this + 3) )
  {
    if ( !*((_DWORD *)this + 5) )
      NameCache = ATL::CComTypeInfoHolder::LoadNameCache(this, *((struct ITypeInfo **)this + 3));
  }
  LeaveCriticalSection(&Buf1);
  return NameCache;
}
