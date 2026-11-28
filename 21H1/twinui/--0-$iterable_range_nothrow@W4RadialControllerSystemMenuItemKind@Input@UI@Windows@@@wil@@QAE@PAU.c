/*
 * XREFs of ??0?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QAE@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PAJ@Z @ 0x102A0BAC
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102A262E (-SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU-$IIterable@W4RadialControllerSy.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
        int *this,
        int a2,
        int *a3)
{
  int *v4; // eax
  char v6[9]; // [esp+17h] [ebp-Dh] BYREF
  int v7; // [esp+20h] [ebp-4h]

  *this = 0;
  v4 = a3;
  v7 = 0;
  this[1] = 0;
  if ( !a3 )
    v4 = this + 3;
  this[3] = 0;
  this[2] = (int)v4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
  *(_DWORD *)this[2] = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 24))(
                         *(_DWORD *)(*(_DWORD *)a2 + 24),
                         a2,
                         this);
  if ( *(int *)this[2] >= 0 )
  {
    *(_DWORD *)this[2] = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)*this + 28))(
                           *(_DWORD *)(*(_DWORD *)*this + 28),
                           *this,
                           v6);
    if ( *(int *)this[2] < 0
      || !v6[0]
      || (*(_DWORD *)this[2] = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)*this + 24))(
                                 *(_DWORD *)(*(_DWORD *)*this + 24),
                                 *this,
                                 this + 1),
          *(int *)this[2] < 0) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
    }
  }
  return this;
}
