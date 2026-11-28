/*
 * XREFs of ?CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem@235@PAPAUIShellLinkW@@@Z @ 0x102ABAFE
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem@235@PAPAUIUnknown@@@Z @ 0x100B0F07 (-CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJum.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D4B70 (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIProp.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // edx
  int v6; // edx
  int v7; // edi
  struct IShellLinkW *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-48h]
  const char *v11; // [esp+4h] [ebp-44h]
  int v12; // [esp+8h] [ebp-40h]
  __int16 v13[4]; // [esp+10h] [ebp-38h] BYREF
  PCWSTR StringRawBuffer; // [esp+18h] [ebp-30h]
  _WORD v15[8]; // [esp+20h] [ebp-28h] BYREF
  int v16; // [esp+30h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+34h] [ebp-14h] BYREF
  HSTRING string[3]; // [esp+38h] [ebp-10h] BYREF
  int v19; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  ppv = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = (void *)CoCreateInstance(&CLSID_ShellLink, 0, 1u, &_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v16 = 0;
    LOBYTE(v19) = 1;
    v4 = (void *)Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(&ppv, &v16);
    if ( (int)v4 < 0 )
    {
      v5 = 220;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v4,
        v10,
        v11,
        v12);
LABEL_15:
      LOBYTE(v19) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      goto LABEL_16;
    }
    v15[0] = 11;
    v15[4] = -1;
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, _WORD *))(*(_DWORD *)v16 + 24))(
                   *(_DWORD *)(*(_DWORD *)v16 + 24),
                   v16,
                   &PKEY_AppUserModel_IsDestListSeparator,
                   v15);
    if ( (int)v4 < 0 )
    {
      v5 = 222;
      goto LABEL_7;
    }
    string[0] = 0;
    LOBYTE(v19) = 2;
    WindowsDeleteString(0);
    string[0] = 0;
    v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_DWORD *)a2 + 52))(
                   *(_DWORD *)(*(_DWORD *)a2 + 52),
                   a2,
                   string);
    if ( (int)v4 >= 0 )
    {
      v7 = v16;
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0);
      v13[0] = 31;
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v7 + 24))(
                     *(_DWORD *)(*(_DWORD *)v7 + 24),
                     v7,
                     PKEY_AppUserModel_DestListProvidedGroupName,
                     v13);
      if ( (int)v4 >= 0 )
      {
        v4 = 0;
        v8 = (struct IShellLinkW *)ppv;
        ppv = 0;
        *a3 = v8;
        goto LABEL_14;
      }
      v6 = 227;
    }
    else
    {
      v6 = 226;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      v4,
      v10,
      v11,
      v12);
LABEL_14:
    LOBYTE(v19) = 1;
    WindowsDeleteString(string[0]);
    string[0] = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    217,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    v3,
    v10,
    v11,
    v12);
LABEL_16:
  v19 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
