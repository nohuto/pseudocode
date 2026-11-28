/*
 * XREFs of _lambda_0b876131fd8aafbc3fc1686fae56ed6c_::operator() @ 0x69BC7A1E
 * Callers:
 *     CDispatchNotification__lambda_0b876131fd8aafbc3fc1686fae56ed6c___::Dispatch @ 0x69BC8BF0 (CDispatchNotification__lambda_0b876131fd8aafbc3fc1686fae56ed6c___--Dispatch.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

int __thiscall lambda_0b876131fd8aafbc3fc1686fae56ed6c_::operator()(void *this)
{
  int (__thiscall ***v1)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v2)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v3; // esi
  int v4; // eax
  void (__thiscall *v5)(_DWORD, void *, unsigned int); // edi
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-2Ch] BYREF
  unsigned int v8; // [esp+24h] [ebp-18h]
  void *v9[4]; // [esp+28h] [ebp-14h] BYREF
  int v10; // [esp+38h] [ebp-4h]

  v9[0] = 0;
  v10 = 0;
  v1 = *(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(*(_DWORD *)this + 28);
  v2 = **v1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
  if ( v2(v2, v1, &_GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, v9) >= 0 )
  {
    v3 = v9[0];
    v4 = *(_DWORD *)v9[0];
    v8 = 0;
    v5 = *(void (__thiscall **)(_DWORD, void *, unsigned int))(v4 + 32);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"System_LiveItemCount", 0x15u, 0x14u);
    LOBYTE(v10) = 1;
    v5(v5, v3, v8);
  }
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
}
