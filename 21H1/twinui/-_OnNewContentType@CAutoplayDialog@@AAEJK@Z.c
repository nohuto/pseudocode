/*
 * XREFs of ?_OnNewContentType@CAutoplayDialog@@AAEJK@Z @ 0x101D253F
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MAEJIIJ@Z @ 0x101D19F0 (-WndProc@CAutoplayDialog@@MAEJIIJ@Z.c)
 *     ?_FixFinalContent@CAutoplayDialog@@AAEJK@Z @ 0x101D1D8A (-_FixFinalContent@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z @ 0x101CA8C0 (-AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z @ 0x101D2B9F (-_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z.c)
 *     _WPP_SF_DD@24 @ 0x101D4413 (_WPP_SF_DD@24.c)
 */

int __thiscall CAutoplayDialog::_OnNewContentType(CAutoplayDialog *this, unsigned int a2)
{
  struct IAutoplayContentHandler **v3; // ebx
  int v4; // ecx
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  void *retaddr; // [esp+14h] [ebp+4h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_DD(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15), a2, *((_DWORD *)this + 61));
  }
  *((_DWORD *)this + 61) |= a2;
  CAutoPlayHandlerChooser::AppendID(this, 0, *((_DWORD *)this + 61));
  v3 = (struct IAutoplayContentHandler **)((char *)this + 284);
  v4 = *((_DWORD *)this + 71);
  if ( v4 )
  {
    *((_DWORD *)this + 61) |= 0x100u;
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v4 + 12))(
      *(_DWORD *)(*(_DWORD *)v4 + 12),
      v4,
      *((_DWORD *)this + 61),
      *((_DWORD *)this + 59));
    v5 = (void *)CAutoplayDialog::_PopulateUIFromContentHandler(this, *v3, 0);
    if ( (int)v5 < 0 )
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        v5,
        v7,
        v8,
        v9);
  }
  else if ( CoCreateInstance(
              &CLSID_AutoplayContentHandler,
              0,
              3u,
              &_GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
              (LPVOID *)this + 71) >= 0
         && (*(int (__thiscall **)(_DWORD, struct IAutoplayContentHandler *, unsigned int, _DWORD))(*(_DWORD *)*v3 + 12))(
              *(_DWORD *)(*(_DWORD *)*v3 + 12),
              *v3,
              a2,
              *((_DWORD *)this + 59)) >= 0 )
  {
    v5 = (void *)CAutoplayDialog::_PopulateUIFromContentHandler(this, *v3, 0);
    if ( (int)v5 < 0 )
      goto LABEL_11;
  }
  return 1;
}
