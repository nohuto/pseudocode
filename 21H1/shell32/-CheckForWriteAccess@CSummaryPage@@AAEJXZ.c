/*
 * XREFs of ?CheckForWriteAccess@CSummaryPage@@AAEJXZ @ 0x69B3FAC8
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 *     ?s_ListViewSubclassProc@CSummaryPage@@CGJPAUHWND__@@IIJIK@Z @ 0x69B41B30 (-s_ListViewSubclassProc@CSummaryPage@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 */

void *__thiscall CSummaryPage::CheckForWriteAccess(CSummaryPage *this)
{
  bool v2; // zf
  void *ItemAt; // eax
  void *v4; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, int, GUID *, int *); // edi
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  unsigned int v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  int v13; // [esp+10h] [ebp-18h] BYREF
  void *v14[4]; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+24h] [ebp-4h]

  if ( !*((_BYTE *)this + 60) )
  {
    v2 = *((_DWORD *)this + 6) == 1;
    *((_BYTE *)this + 60) = 1;
    if ( v2 )
    {
      v14[0] = 0;
      v15 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
      ItemAt = (void *)IShellItemArray_GetItemAt(
                         0,
                         *((_DWORD *)this + 9),
                         (struct IShellItemArray *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                         v14,
                         v8,
                         v10);
      v4 = ItemAt;
      if ( (int)ItemAt < 0 )
      {
        wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\docprop.cpp", ItemAt, v9, v11, v12);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
        return v4;
      }
      v13 = 0;
      LOBYTE(v15) = 1;
      v6 = v14[0];
      v7 = *(int (__thiscall **)(_DWORD, void *, int, GUID *, int *))(*(_DWORD *)v14[0] + 32);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v13);
      *((_DWORD *)this + 13) = v7(v7, v6, -2147483646, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v13) >= 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v13);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
    }
  }
  return 0;
}
