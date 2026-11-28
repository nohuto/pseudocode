/*
 * XREFs of ?v_TrackUnpinnedApp@CTaskbandPin@@MAEJPBG@Z @ 0x69BA0BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UITaskBarAppProperties@ContentManagement@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUITaskBarAppProperties@ContentManagement@@@Z @ 0x69A0EAC9 (--$ActivateInstance@UITaskBarAppProperties@ContentManagement@@@Foundation@Windows@@YGJPAUHSTRING.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

int __thiscall CTaskbandPin::v_TrackUnpinnedApp(CTaskbandPin *this, const unsigned __int16 *a2)
{
  int v2; // esi
  void *v3; // eax
  int v4; // esi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, PVOID, int); // edi
  HSTRING_HEADER *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-58h]
  const char *v10; // [esp+4h] [ebp-54h]
  int v11; // [esp+8h] [ebp-50h]
  HSTRING_HEADER v12; // [esp+10h] [ebp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-30h] BYREF
  int v14; // [esp+3Ch] [ebp-1Ch]
  const WCHAR *v15; // [esp+40h] [ebp-18h] BYREF
  void *v16[4]; // [esp+44h] [ebp-14h] BYREF
  int v17; // [esp+54h] [ebp-4h]

  v16[0] = 0;
  v15 = a2;
  v17 = 0;
  v14 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ContentManagement.ContentManagementService",
    0x2Bu,
    0x2Au);
  v2 = v14;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
  v3 = (void *)Windows::Foundation::ActivateInstance<ContentManagement::ITaskBarAppProperties>(v2, v16);
  v4 = (int)v3;
  if ( (int)v3 >= 0 )
  {
    v5 = v16[0];
    v6 = *(int (__thiscall **)(_DWORD, void *, PVOID, int))(*(_DWORD *)v16[0] + 24);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v15, (int)v15);
    LOBYTE(v17) = 1;
    v4 = v6(v6, v5, v7[1].Reserved.Reserved1, 1);
    if ( v4 >= 0 )
      v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\taskbandpin.cpp", v3, v9, v10, v11);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
  return v4;
}
