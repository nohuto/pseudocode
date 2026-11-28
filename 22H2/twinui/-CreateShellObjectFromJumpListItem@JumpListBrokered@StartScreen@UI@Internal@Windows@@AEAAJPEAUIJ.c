/*
 * XREFs of ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x1800346D4
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180033AF0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x1800347AC (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAA.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x18028AB70 (-CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListIt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellObjectFromJumpListItem(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IUnknown **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  struct IShellLinkW *v9; // rcx
  Windows::Internal::UI::StartScreen::JumpListBrokered *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v16; // [rsp+58h] [rbp+28h] BYREF
  struct IShellLinkW *v17; // [rsp+68h] [rbp+38h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !v16 )
  {
    v17 = 0LL;
    v8 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(this, a2, &v17);
    v7 = v8;
    if ( v8 < 0 )
    {
      v14 = 244LL;
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v17->lpVtbl->QueryInterface)(
             v17,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
      v7 = v8;
      if ( v8 >= 0 )
        goto LABEL_5;
      v14 = 245LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8);
LABEL_5:
    v9 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      ((void (__fastcall *)(struct IShellLinkW *))v9->lpVtbl->Release)(v9);
    }
    return v7;
  }
  if ( v16 == 1 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v12 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator(v11, a2, &v17);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v12 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v17->lpVtbl->QueryInterface)(
              v17,
              &GUID_00000000_0000_0000_c000_000000000046,
              a3);
      v7 = v12;
      if ( v12 >= 0 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        return v7;
      }
      v13 = 251LL;
    }
    else
    {
      v13 = 250LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_16;
  }
  return 2147500033LL;
}
