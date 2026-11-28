/*
 * XREFs of ?_UpdateItemName@CProgressDialog@@AAEJXZ @ 0x69BC3F27
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UAGJ_K00000@Z @ 0x69BC0BC0 (-UpdateProgress@CProgressDialog@@UAGJ_K00000@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??_GLOCATIONDISPLAYINFO@@QAEPAXI@Z @ 0x69BBF2B1 (--_GLOCATIONDISPLAYINFO@@QAEPAXI@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2525 (-_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLA.c)
 */

int __thiscall CProgressDialog::_UpdateItemName(CProgressDialog *this)
{
  IUnknown *v2; // eax
  int LocationDisplayInfo; // esi
  unsigned int v4; // ecx
  BOOL v5; // eax
  LOCATIONDISPLAYINFO *v6; // eax
  WPARAM v8; // [esp-8h] [ebp-2Ch]
  LPARAM v9; // [esp+0h] [ebp-24h]
  unsigned int v10[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = (IUnknown *)*((_DWORD *)this + 50);
  LocationDisplayInfo = 0;
  if ( v2 )
  {
    v10[0] = 0;
    v10[4] = 0;
    LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(this, v2, 3, (LOCATIONDISPLAYINFO **)v10);
    if ( LocationDisplayInfo )
    {
      v6 = (LOCATIONDISPLAYINFO *)v10[0];
    }
    else
    {
      HIDWORD(v8) = v10[0];
      LODWORD(v8) = 3;
      v5 = PostMessageW(*((HWND *)this + 14), 0x8005u, v8, v9);
      v6 = !v5 ? (LOCATIONDISPLAYINFO *)v10[0] : 0;
    }
    if ( v6 )
      LOCATIONDISPLAYINFO::`scalar deleting destructor'(v6, v4);
  }
  return LocationDisplayInfo;
}
