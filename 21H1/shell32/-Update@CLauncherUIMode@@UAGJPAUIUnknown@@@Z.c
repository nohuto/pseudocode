/*
 * XREFs of ?Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z @ 0x69A472F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJU_GUID@@PAPAUIInspectable@@@Z1@Z @ 0x69A39F09 (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPrope.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x69A3A033 (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIServiceProvider@@@WRL@Micros.c)
 */

void *__userpurge CLauncherUIMode::Update@<eax>(
        int a1@<ebp>,
        const char *a2@<edi>,
        int a3@<esi>,
        CLauncherUIMode *this,
        struct IUnknown *a5)
{
  CLauncherUIMode *v5; // eax
  IUnknown_vtbl *v6; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  void *v8; // esi
  HSTRING_HEADER *v9; // eax
  int v10; // ecx
  int v12; // esi
  int (__thiscall *v13)(_DWORD, int, int *, GUID *, int *); // edi
  unsigned int v14; // [esp-5Ch] [ebp-68h]
  HSTRING_HEADER v16; // [esp-50h] [ebp-5Ch] BYREF
  int v17; // [esp-38h] [ebp-44h]
  int v18; // [esp-34h] [ebp-40h]
  int v19; // [esp-30h] [ebp-3Ch]
  int v20; // [esp-2Ch] [ebp-38h]
  struct IUnknown *v21; // [esp-24h] [ebp-30h]
  int v22; // [esp-20h] [ebp-2Ch] BYREF
  int v23; // [esp-1Ch] [ebp-28h] BYREF
  int v24[8]; // [esp-18h] [ebp-24h] BYREF
  int v25; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+Ch] [ebp+0h]

  v24[6] = a1;
  v24[7] = retaddr;
  v24[5] = -1;
  v24[4] = (int)&loc_699BDC8D;
  v24[3] = (int)NtCurrentTeb()->NtTib.ExceptionList;
  v24[2] = (int)&v25;
  v5 = this;
  v24[0] = (int)this;
  v21 = a5;
  if ( *((_BYTE *)this + 72) )
  {
    v6 = a5->__vftable;
    v23 = 0;
    QueryInterface = v6->QueryInterface;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
    v8 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))QueryInterface)(
                   QueryInterface,
                   a5,
                   &_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                   &v23);
    if ( (int)v8 < 0
      || (v17 = *(_DWORD *)(v24[0] + 76),
          v18 = *(_DWORD *)(v24[0] + 80),
          v19 = *(_DWORD *)(v24[0] + 84),
          v20 = *(_DWORD *)(v24[0] + 88),
          v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                 &v16,
                 (const WCHAR **)&off_6981CBC0,
                 (int)v21),
          v8 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
                         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
                         (HSTRING)v9[1].Reserved.Reserved1,
                         v10,
                         v17,
                         v18,
                         v19,
                         v20),
          (int)v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ShouldSwitchToDesktop.h",
        v8,
        v14,
        a2,
        a3);
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v23);
      return v8;
    }
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v23);
    v5 = (CLauncherUIMode *)v24[0];
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((char *)v5 - 48, &v22);
  v12 = v22;
  if ( v22 )
  {
    v24[0] = 0;
    v13 = *(int (__thiscall **)(_DWORD, int, int *, GUID *, int *))(*(_DWORD *)v22 + 12);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v24);
    if ( v13(v13, v12, dword_6984CC18, &_GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, v24) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, struct IUnknown *))(*(_DWORD *)v24[0] + 12))(
        *(_DWORD *)(*(_DWORD *)v24[0] + 12),
        v24[0],
        v21);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v24);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v22);
  return 0;
}
