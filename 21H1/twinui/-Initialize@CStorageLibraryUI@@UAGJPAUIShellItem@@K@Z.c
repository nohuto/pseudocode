/*
 * XREFs of ?Initialize@CStorageLibraryUI@@UAGJPAUIShellItem@@K@Z @ 0x103B1990
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x1019C60A (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 */

void *__stdcall CStorageLibraryUI::Initialize(CStorageLibraryUI *this, struct IShellItem *a2, unsigned int a3)
{
  void *LastErrorFailHr; // esi
  HANDLE Event; // ebx
  void *v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 4, (int)a2);
  LastErrorFailHr = 0;
  Event = CreateEventExW(0, 0, 3u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v5 = (void *)*((_DWORD *)this + 12);
    if ( v5 )
      wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v5);
    *((_DWORD *)this + 12) = Event;
  }
  else
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr();
  }
  if ( (int)LastErrorFailHr >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    236,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    LastErrorFailHr,
    v7,
    v8,
    v9);
  return LastErrorFailHr;
}
