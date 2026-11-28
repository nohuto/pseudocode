/*
 * XREFs of ?IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z @ 0x69CE3035
 * Callers:
 *     ?CallbackSM@CFlyoutMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z @ 0x69CE2300 (-CallbackSM@CFlyoutMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4A6C (-_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z.c)
 */

BOOL __userpurge CMenuSFToolbar::IsVisible@<eax>(HWND *this@<ecx>, unsigned int a2@<edi>, struct _ITEMID_CHILD *a3)
{
  int v3; // esi
  unsigned int v5; // edi
  unsigned int ButtonCmd; // eax
  struct IBDATA *v7; // eax
  int v8; // esi
  struct _ITEMID_CHILD *v10; // [esp+8h] [ebp-8h] BYREF
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  if ( CSFToolbar::_GetButtonFromPidl((CSFToolbar *)this, a2, a3, 0, &v11, &v10) >= 0 )
  {
    v5 = v11;
    if ( CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)this, v11) )
      ++v5;
    ButtonCmd = GetButtonCmd(this[41], v5);
    v7 = CSFToolbar::_IDToPibData((CSFToolbar *)this, ButtonCmd, 0);
    if ( v7 )
    {
      v8 = *((_DWORD *)v7 + 2);
      IBDATA::Release(v7);
      return (v8 & 0x400) == 0;
    }
  }
  return v3;
}
