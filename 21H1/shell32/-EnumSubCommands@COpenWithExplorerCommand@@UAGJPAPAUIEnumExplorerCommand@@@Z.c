/*
 * XREFs of ?EnumSubCommands@COpenWithExplorerCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69A98210
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     CreateInstance_COpenWithExplorerCommandEnumerator_ @ 0x69A9669E (CreateInstance_COpenWithExplorerCommandEnumerator_.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___ @ 0x69A96A15 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___.c)
 *     ?_GetSelectedItem@@YGJPAUIUnknown@@PAPAUIShellItem@@@Z @ 0x69A9D8E4 (-_GetSelectedItem@@YGJPAUIUnknown@@PAPAUIShellItem@@@Z.c)
 */

int __stdcall COpenWithExplorerCommand::EnumSubCommands(
        COpenWithExplorerCommand *this,
        struct IEnumExplorerCommand **a2)
{
  int v2; // ecx
  int Instance_COpenWithExplorerCommandEnumerator; // eax
  int v4; // esi
  struct IUnknown *v6; // [esp+0h] [ebp-28h]
  struct IShellItem **v7; // [esp+4h] [ebp-24h]
  struct IShellItem *v8; // [esp+10h] [ebp-18h] BYREF
  int v9[5]; // [esp+14h] [ebp-14h] BYREF

  v9[0] = 0;
  *a2 = 0;
  v9[4] = 0;
  if ( _GetSelectedItem(v6, v7) < 0 )
  {
    Instance_COpenWithExplorerCommandEnumerator = CreateInstance_COpenWithExplorerCommandEnumerator_(v2, a2);
  }
  else
  {
    v8 = (struct IShellItem *)v9[0];
    Instance_COpenWithExplorerCommandEnumerator = CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___(
                                                    &v8,
                                                    a2);
  }
  v4 = Instance_COpenWithExplorerCommandEnumerator;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v9);
  return v4;
}
