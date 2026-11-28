/*
 * XREFs of _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x102E0E3D
 * Callers:
 *     ?s_NotesBackgroundWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBDB0 (-s_NotesBackgroundWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _anonymous_namespace_::IsAccentColorEnabled @ 0x102E2375 (_anonymous_namespace_--IsAccentColorEnabled.c)
 *     _anonymous_namespace_::IsHighContrastEnabled @ 0x102E29AA (_anonymous_namespace_--IsHighContrastEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x102E2B59 (_anonymous_namespace_--IsTransparencyEnabled.c)
 */

void *__thiscall anonymous_namespace_::GetBackgroundWindowColorInfo(int *this)
{
  char IsAccentColorEnabled; // bl
  char *v3; // ecx
  char IsTransparencyEnabled; // bh
  char IsHighContrastEnabled; // al
  int v6; // esi
  void *ActivationFactory; // esi
  int v8; // edx
  int v9; // esi
  int v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-40h]
  const char *v13; // [esp+4h] [ebp-3Ch]
  int v14; // [esp+8h] [ebp-38h]
  _BYTE v15[2]; // [esp+10h] [ebp-30h] BYREF
  unsigned __int16 v16; // [esp+12h] [ebp-2Eh]
  int *v17; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-28h] BYREF
  int v19; // [esp+2Ch] [ebp-14h]
  int v20; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  *this = 0;
  IsAccentColorEnabled = anonymous_namespace_::IsAccentColorEnabled((unsigned int)this);
  IsTransparencyEnabled = anonymous_namespace_::IsTransparencyEnabled(v3);
  IsHighContrastEnabled = anonymous_namespace_::IsHighContrastEnabled();
  if ( !IsAccentColorEnabled || IsHighContrastEnabled )
  {
    *this = IsTransparencyEnabled == 0 ? 2039583 : 2829099;
  }
  else
  {
    v17 = 0;
    v20 = 0;
    v19 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ApplicationTheme.AppThemeAPI",
      0x1Du,
      0x1Cu);
    v6 = v19;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    ActivationFactory = (void *)RoGetActivationFactory(v6, &_GUID_c5f80e59_a9fc_439d_9fc4_d290858e1867, &v17);
    if ( (int)ActivationFactory < 0 )
    {
      v8 = 334;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        ActivationFactory,
        v12,
        v13,
        v14);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      return ActivationFactory;
    }
    v9 = *v17;
    v10 = *(_DWORD *)(*v17 + 36);
    if ( IsTransparencyEnabled )
    {
      ActivationFactory = (void *)(*(int (__thiscall **)(int, int *, int, _BYTE *))(v9 + 36))(v10, v17, 5, v15);
      if ( (int)ActivationFactory < 0 )
      {
        v8 = 340;
        goto LABEL_10;
      }
    }
    else
    {
      ActivationFactory = (void *)(*(int (__thiscall **)(int, int *, int, _BYTE *))(v9 + 36))(v10, v17, 4, v15);
      if ( (int)ActivationFactory < 0 )
      {
        v8 = 345;
        goto LABEL_10;
      }
    }
    *this = v15[1] | (v16 << 8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  }
  return 0;
}
