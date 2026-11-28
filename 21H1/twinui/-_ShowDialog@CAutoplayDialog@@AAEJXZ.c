/*
 * XREFs of ?_ShowDialog@CAutoplayDialog@@AAEJXZ @ 0x101D39D1
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBF30 (-SetDetailTextContentType@CAutoPlayHandlerChooser@@MAEJPBG@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MAEXH@Z @ 0x101CBFD0 (-ShowBanner@CAutoPlayHandlerChooser@@MAEXH@Z.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 */

int __thiscall CAutoplayDialog::_ShowDialog(CAutoplayDialog *this)
{
  int v2; // esi
  int v3; // eax
  void *v5; // [esp-4h] [ebp-14h]
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(
      18,
      (int)WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 14),
      *((_DWORD *)WPP_GLOBAL_Control + 15));
  }
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID *))(**((_DWORD **)this + 71) + 36))(
         *(_DWORD *)(**((_DWORD **)this + 71) + 36),
         *((_DWORD *)this + 71),
         &pv);
  if ( v2 >= 0 )
  {
    if ( !*((_DWORD *)this + 66) )
      CAutoPlayHandlerChooser::SetDetailTextContentType((LPVOID *)this, (const unsigned __int16 *)pv);
    v3 = *((_DWORD *)this + 61);
    if ( (v3 & 0x100) != 0 || v3 == 0x8000 )
    {
      *((_DWORD *)this + 57) |= 0xCu;
    }
    else if ( (v3 & 1) != 0
           || SHWindowsPolicy(POLID_DontSetAutoplayCheckbox) && !*((_DWORD *)this + 66)
           || *((_DWORD *)this + 68) )
    {
      *((_DWORD *)this + 57) |= 8u;
    }
    v5 = pv;
    *((_DWORD *)this + 52) = (*((_DWORD *)this + 57) & 8) == 0;
    CoTaskMemFree(v5);
  }
  CAutoPlayHandlerChooser::ShowBanner(this, 1);
  CAutoplayDialog::_TryShowUI(this);
  return v2;
}
