/*
 * XREFs of ?get_UICommand@CItemCommandBase@@UAGJPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69CF6220
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIUICommand@Popups@UI@1@@Z @ 0x69A0EB50 (--$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIU.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

int __stdcall CItemCommandBase::get_UICommand(CItemCommandBase *this, struct Windows::UI::Popups::IUICommand **a2)
{
  int v2; // esi
  int v3; // esi
  void *v4; // esi
  HSTRING_HEADER *v5; // eax
  const WCHAR *v7; // [esp+Ch] [ebp-24h] BYREF
  void *v8; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-1Ch] BYREF
  int v10; // [esp+28h] [ebp-8h]

  *a2 = 0;
  v8 = 0;
  v10 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Popups.UICommand",
    0x1Cu,
    0x1Bu);
  v2 = v10;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  v3 = Windows::Foundation::ActivateInstance<Windows::UI::Popups::IUICommand>(v2, &v8);
  if ( v3 >= 0 )
  {
    v4 = v8;
    v7 = (const WCHAR *)*((_DWORD *)this + 12);
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v7, (int)v7);
    v3 = (*(int (__thiscall **)(_DWORD, void *, PVOID))(*(_DWORD *)v4 + 28))(
           *(_DWORD *)(*(_DWORD *)v4 + 28),
           v4,
           v5[1].Reserved.Reserved1);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v8 + 36))(
             *(_DWORD *)(*(_DWORD *)v8 + 36),
             v8,
             (char *)this - 20);
      if ( v3 >= 0 )
        v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct Windows::UI::Popups::IUICommand **))v8)(
               **(_DWORD **)v8,
               v8,
               &_GUID_4ff93a75_4145_47ff_ac7f_dff1c1fa5b0f,
               a2);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  return v3;
}
