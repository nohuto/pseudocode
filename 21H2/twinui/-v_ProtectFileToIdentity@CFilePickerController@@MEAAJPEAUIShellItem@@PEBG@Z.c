/*
 * XREFs of ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z @ 0x18033F620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F9744 (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x18033A1E8 (-ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_ProtectFileToIdentity(
        IUnknown **this,
        struct IShellItem *a2,
        struct IShellItemArray *a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  int Window; // eax
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r9
  HWND v13; // [rsp+30h] [rbp-20h] BYREF
  HWND phwnd[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF

  phwnd[1] = (HWND)-2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 1u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 724LL;
      goto LABEL_5;
    }
    v13 = 0LL;
    Window = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(&ppv, (__int64 *)&v13);
    v7 = Window;
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(this[127], phwnd);
      v7 = Window;
      if ( Window >= 0 )
      {
        Window = EdpHelpers::ProtectFilesWithFileOperation(phwnd[0], v13, a3, v11);
        v7 = Window;
        if ( Window >= 0 )
        {
          v7 = 0;
          goto LABEL_14;
        }
        v10 = 729LL;
      }
      else
      {
        v10 = 728LL;
      }
    }
    else
    {
      v10 = 726LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)Window);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    goto LABEL_15;
  }
  v8 = 723LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v7;
}
