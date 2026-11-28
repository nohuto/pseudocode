/*
 * XREFs of ?GetHomeRegion@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F82C0
 * Callers:
 *     _lambda_9a064e6a20269ddb3defd3fe953ae90a_::operator() @ 0x101F6430 (_lambda_9a064e6a20269ddb3defd3fe953ae90a_--operator().c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CConnectedSearchShellService::GetHomeRegion(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int v2; // esi
  signed int ActivationFactory; // esi
  int v4; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v6; // kr00_4
  int v7; // ecx
  int v9; // [esp+Ch] [ebp-24h] BYREF
  HSTRING string; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-1Ch] BYREF
  int v12; // [esp+28h] [ebp-8h]

  *a2 = 0;
  v9 = 0;
  v12 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.UserProfile.GlobalizationPreferences",
    0x34u,
    0x33u);
  v2 = v12;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  ActivationFactory = RoGetActivationFactory(v2, &_GUID_01bf4326_ed37_4e96_b0e9_c1340d1ea158, &v9);
  if ( ActivationFactory >= 0 )
  {
    v4 = v9;
    WindowsDeleteString(0);
    string = 0;
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v4 + 40))(
                          *(_DWORD *)(*(_DWORD *)v4 + 40),
                          v4,
                          &string);
    if ( ActivationFactory >= 0 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
      v6 = wcslen(StringRawBuffer);
      ActivationFactory = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v6, v7, a2);
    }
    if ( string )
      WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return ActivationFactory;
}
