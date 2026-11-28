/*
 * XREFs of ?Run@CEnumThread@@QAEJPAVCEnumLock@@PBU_ITEMIDLIST_ABSOLUTE@@KPAUHWND__@@PAUIShellView@@IPAUIViewStateInfo@@PAUIItemFilter@@PAUIItemSetOperationCallback@@@Z @ 0x69C29967
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D (-_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CEnumThread::Run(
        CEnumThread *this,
        struct CEnumLock *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        HWND a5,
        IUnknown *a6,
        unsigned int a7,
        struct IViewStateInfo *a8,
        struct IItemFilter *a9,
        struct IItemSetOperationCallback *a10)
{
  void (__thiscall *v11)(_DWORD, struct IItemFilter *); // esi
  int v12; // edi
  IUnknown *v13; // edi
  IUnknown *v15; // [esp+Ch] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+10h] [ebp-8h] BYREF

  punk = a6;
  *((_DWORD *)this + 14) = a5;
  *((_DWORD *)this + 13) = a4;
  *((_DWORD *)this + 21) = a8;
  *((_DWORD *)this + 20) = a7;
  (*(void (__thiscall **)(_DWORD, struct IViewStateInfo *))(*(_DWORD *)a8 + 4))(*(_DWORD *)(*(_DWORD *)a8 + 4), a8);
  *((_DWORD *)this + 18) = a10;
  (*(void (__thiscall **)(_DWORD, struct IItemSetOperationCallback *))(*(_DWORD *)a10 + 4))(
    *(_DWORD *)(*(_DWORD *)a10 + 4),
    a10);
  *((_DWORD *)this + 17) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2);
  *((_DWORD *)this + 22) = a9;
  v11 = *(void (__thiscall **)(_DWORD, struct IItemFilter *))(*(_DWORD *)a9 + 4);
  v11(v11, a9);
  v12 = SHILClone((_DWORD *)this + 12, (unsigned __int16 *)a3, (int)v11);
  if ( v12 >= 0 )
  {
    v13 = punk;
    if ( punk )
    {
      punk = (IUnknown *)1;
      v15 = v13;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 15);
      if ( Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (_DWORD *)this + 15,
             (int)&_GUID_000214e3_0000_0000_c000_000000000046,
             &v15,
             &punk) < 0
        || IUnknown_QueryService(
             v13,
             &IID_IShellTaskScheduler,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (void **)&punk) < 0 )
      {
LABEL_8:
        _InterlockedIncrement((volatile signed __int32 *)this + 5);
        if ( SHCreateThread(CEnumThread::s_EnumThreadProc, this, 0x448u, 0) )
          return 0;
        v12 = -2147467259;
        CRunnableTask::Release(this);
        return v12;
      }
      v12 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, CEnumThread *, int *, _DWORD, int))punk->__vftable[1].QueryInterface)(
              punk->__vftable[1].QueryInterface,
              punk,
              this,
              dword_6989477C,
              0,
              0x7FFFFFFF);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    else
    {
      v12 = -2147467259;
    }
    if ( v12 >= 0 )
      return v12;
    goto LABEL_8;
  }
  return v12;
}
