/*
 * XREFs of ?Update@CShellExecute@@UAGJPAUIUnknown@@@Z @ 0x69A39140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataList@@XZ @ 0x69985067 (-put@-$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataLi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJIPAPAUIInspectable@@@ZI@Z @ 0x69A368BF (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAE_NPAUHSTRING__@@@Z @ 0x69A37B44 (-HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAE_NPAUHSTRING__@@@Z.c)
 */

void *__stdcall CShellExecute::Update(IUnknown **this, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  int *v3; // eax
  void *v4; // eax
  void *v5; // esi
  HSTRING_HEADER *v6; // eax
  HSTRING_HEADER *v7; // eax
  int v8; // ecx
  HSTRING_HEADER *v9; // eax
  bool HasKey; // al
  int v11; // esi
  HSTRING_HEADER *v12; // eax
  int v13; // ecx
  unsigned int v15; // [esp+0h] [ebp-90h]
  const char *v16; // [esp+4h] [ebp-8Ch]
  int v17; // [esp+8h] [ebp-88h]
  HSTRING_HEADER v18; // [esp+10h] [ebp-80h] BYREF
  HSTRING_HEADER v19; // [esp+28h] [ebp-68h] BYREF
  HSTRING_HEADER v20; // [esp+40h] [ebp-50h] BYREF
  HSTRING_HEADER v21; // [esp+58h] [ebp-38h] BYREF
  void *v22; // [esp+74h] [ebp-1Ch] BYREF
  void *v23; // [esp+78h] [ebp-18h] BYREF
  void *ppvOut[4]; // [esp+7Ch] [ebp-14h] BYREF
  int v25; // [esp+8Ch] [ebp-4h]

  v25 = 0;
  ppvOut[0] = 0;
  if ( IUnknown_QueryService(this[26], &guidService, &_GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, struct IUnknown *))(*(_DWORD *)ppvOut[0] + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
      ppvOut[0],
      a2);
  v22 = 0;
  LOBYTE(v25) = 1;
  QueryInterface = a2->QueryInterface;
  v3 = wil::com_ptr_t<IShellLinkDataList,wil::err_returncode_policy>::put((int *)&v22);
  v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))QueryInterface)(
                 QueryInterface,
                 a2,
                 &_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                 v3);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v23 = v22;
    if ( v22 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 4))(*(_DWORD *)(*(_DWORD *)v22 + 4), v22);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v21,
           (const WCHAR **)off_698265DC,
           (int)ppvOut[0]);
    LOBYTE(v25) = 3;
    if ( !Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
            (HSTRING)v6[1].Reserved.Reserved1) )
    {
      v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &v20,
             (const WCHAR **)off_698265DC,
             (int)ppvOut[0]);
      LOBYTE(v25) = 4;
      v5 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                     (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
                     (HSTRING)v7[1].Reserved.Reserved1,
                     v8,
                     1);
      LOBYTE(v25) = 2;
      if ( (int)v5 < 0 )
        goto LABEL_11;
    }
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v19,
           (const WCHAR **)off_698265D8,
           (int)ppvOut[0]);
    LOBYTE(v25) = 5;
    HasKey = Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
               (HSTRING)v9[1].Reserved.Reserved1);
    LOBYTE(v25) = 2;
    if ( -HasKey == 0xFF
      || (v11 = (int)this[31],
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v18,
                  (const WCHAR **)off_698265D8,
                  (int)ppvOut[0]),
          LOBYTE(v25) = 6,
          v5 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
                         (HSTRING)v12[1].Reserved.Reserved1,
                         v13,
                         v11),
          (int)v5 >= 0) )
    {
      v5 = 0;
    }
    else
    {
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        v5,
        v15,
        v16,
        v17);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      v4,
      v15,
      v16,
      v17);
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v22);
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)ppvOut);
  return v5;
}
