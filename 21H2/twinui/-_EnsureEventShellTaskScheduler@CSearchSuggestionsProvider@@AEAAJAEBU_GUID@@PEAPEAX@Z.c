/*
 * XREFs of ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363CDC
 * Callers:
 *     ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180363880 (-QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
        CSearchSuggestionsProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // edi
  LPVOID v7; // rbx
  __int64 v8; // rcx
  LPVOID v10; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v11; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( *((_QWORD *)this + 18) )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 18))(
                           *((_QWORD *)this + 18),
                           a2,
                           a3);
  v10 = 0LL;
  v6 = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &v10);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v10 + 48LL))(v10, 1LL, 4294967294LL);
    if ( v6 >= 0 )
    {
      v7 = v10;
      if ( *((LPVOID *)this + 18) == v10 )
        goto LABEL_8;
      v11 = v10;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
      v8 = *((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = v7;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v7 = v10;
LABEL_8:
  if ( v7 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v6 >= 0 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 18))(
                           *((_QWORD *)this + 18),
                           a2,
                           a3);
  return (unsigned int)v6;
}
