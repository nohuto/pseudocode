/*
 * XREFs of ?UpdateLocations@CProgressDialog@@UAGJPAUIShellItem@@00@Z @ 0x69BC0AC0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??_GLOCATIONDISPLAYINFO@@QAEPAXI@Z @ 0x69BBF2B1 (--_GLOCATIONDISPLAYINFO@@QAEPAXI@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2525 (-_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLA.c)
 */

int __stdcall CProgressDialog::UpdateLocations(
        CProgressDialog *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        IUnknown *a4)
{
  int LocationDisplayInfo; // edi
  unsigned int v5; // ecx
  BOOL v6; // eax
  LOCATIONDISPLAYINFO *v7; // eax
  unsigned int v8; // ecx
  BOOL v9; // eax
  LOCATIONDISPLAYINFO *v10; // eax
  WPARAM v12; // [esp-8h] [ebp-30h]
  WPARAM v13; // [esp-8h] [ebp-30h]
  LPARAM v14; // [esp+0h] [ebp-28h]
  unsigned int v15[4]; // [esp+14h] [ebp-14h] BYREF
  int v16; // [esp+24h] [ebp-4h]

  LocationDisplayInfo = -2147418113;
  if ( *((_DWORD *)this + 31) && !*((_DWORD *)this + 36) )
  {
    LocationDisplayInfo = 1;
    if ( a2 )
    {
      v15[0] = 0;
      v16 = 0;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(this, a2, 1, v15);
      if ( LocationDisplayInfo )
      {
        v7 = (LOCATIONDISPLAYINFO *)v15[0];
      }
      else
      {
        HIDWORD(v12) = v15[0];
        LODWORD(v12) = 1;
        v6 = PostMessageW(*((HWND *)this + 14), 0x8005u, v12, v14);
        v7 = !v6 ? (LOCATIONDISPLAYINFO *)v15[0] : 0;
      }
      v16 = -1;
      if ( v7 )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'(v7, v5);
    }
    if ( a3 )
    {
      v15[0] = 0;
      v16 = 1;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(this, a3, 2, v15);
      if ( LocationDisplayInfo )
      {
        v10 = (LOCATIONDISPLAYINFO *)v15[0];
      }
      else
      {
        HIDWORD(v13) = v15[0];
        LODWORD(v13) = 2;
        v9 = PostMessageW(*((HWND *)this + 14), 0x8005u, v13, v14);
        v10 = !v9 ? (LOCATIONDISPLAYINFO *)v15[0] : 0;
      }
      if ( v10 )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'(v10, v8);
    }
    IUnknown_Set((IUnknown **)this + 50, a4);
  }
  return LocationDisplayInfo;
}
