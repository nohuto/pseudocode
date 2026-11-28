/*
 * XREFs of ?TryGetDynamicProgIdQuerySource@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAGJPAUHSTRING__@@0PAPAUIAssociationQuerySource@FileAssociations@Shell@Internal@Windows@@@Z @ 0x69989650
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::TryGetDynamicProgIdQuerySource(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this,
        HSTRING string,
        HSTRING a3,
        struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource **a4)
{
  const WCHAR *StringRawBuffer; // eax
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, HSTRING, HSTRING, void **); // edi
  void *v7; // eax
  void *v8; // esi
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  void *v13[5]; // [esp+18h] [ebp-14h] BYREF

  *a4 = 0;
  if ( *((_DWORD *)this + 8) )
  {
    if ( !string
      || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0),
          CompareStringOrdinal(StringRawBuffer, -1, L"Unknown", -1, 1) != 2) )
    {
      v13[0] = 0;
      v13[4] = 0;
      v5 = *((_DWORD *)this + 8);
      v6 = *(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING, void **))(*(_DWORD *)v5 + 32);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
      v7 = (void *)v6(v6, v5, string, a3, v13);
      v8 = v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
          v7,
          v10,
          v11,
          v12);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
        return v8;
      }
      if ( v13[0] )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13[0] + 4))(*(_DWORD *)(*(_DWORD *)v13[0] + 4), v13[0]);
        *a4 = (struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *)v13[0];
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
    }
  }
  return 0;
}
