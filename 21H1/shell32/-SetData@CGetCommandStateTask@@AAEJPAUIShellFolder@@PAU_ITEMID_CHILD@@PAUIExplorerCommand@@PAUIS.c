/*
 * XREFs of ?SetData@CGetCommandStateTask@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShellItemArray@@PAUIUnknown@@ABU_GUID@@PAUHWND__@@I@Z @ 0x69B615D6
 * Callers:
 *     ?CGetCommandStateTask_Create@@YGJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShellItemArray@@PAUIUnknown@@ABU_GUID@@PAUHWND__@@IPAPAUIFrameWorkItem@@@Z @ 0x69B60E7C (-CGetCommandStateTask_Create@@YGJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShe.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CGetCommandStateTask::SetData(
        CGetCommandStateTask *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        struct IExplorerCommand *a4,
        struct IShellItemArray *a5,
        struct IUnknown *a6,
        const struct _GUID *a7,
        HWND a8,
        unsigned int a9)
{
  int v9; // ebx
  IUnknown *v11; // eax
  struct IUnknown *v13; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+1Ch] [ebp-Ch] BYREF
  void *ppvOut; // [esp+20h] [ebp-8h] BYREF

  v9 = 0;
  v15 = (int)a5;
  punk = a6;
  *(struct _GUID *)((char *)this + 60) = *a7;
  *((_DWORD *)this + 19) = a8;
  *((_DWORD *)this + 22) = a9;
  if ( !a6
    || (ppvOut = (void *)1,
        v13 = a6,
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 14),
        v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (_DWORD *)this + 14,
               (int)&_GUID_00000000_0000_0000_c000_000000000046,
               &v13,
               &ppvOut),
        v9 >= 0) )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IExplorerCommand *, const IID *const, void **), struct IExplorerCommand *, GUID *, void **))a4->lpVtbl->QueryInterface)(
           a4->lpVtbl->QueryInterface,
           a4,
           &_GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
           &ppvOut) >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, void *, char *, char *))(*(_DWORD *)ppvOut + 16))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 16),
             ppvOut,
             (char *)this + 80,
             (char *)this + 84);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    if ( v9 >= 0 )
    {
      v9 = SHILCloneFirst((unsigned __int16 *)a3, (int *)this + 10);
      if ( v9 >= 0 )
      {
        ppvOut = 0;
        v9 = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
        if ( v9 >= 0 )
        {
          v9 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)this + 12);
          if ( v9 >= 0 )
          {
            v11 = (IUnknown *)v15;
            if ( v15 )
            {
              v15 = 1;
              punk = v11;
              Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 13);
              v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     (_DWORD *)this + 13,
                     (int)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     &punk,
                     &v15);
            }
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
      }
    }
  }
  return v9;
}
