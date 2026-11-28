/*
 * XREFs of sub_18046B2E0 @ 0x18046B2E0
 * Callers:
 *     sub_180468234 @ 0x180468234 (sub_180468234.c)
 *     sub_180469748 @ 0x180469748 (sub_180469748.c)
 *     sub_18046B590 @ 0x18046B590 (sub_18046B590.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18046B2E0(__int64 a1)
{
  HRESULT Instance_0; // ebx
  IUnknown **v2; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  Instance_0 = 0;
  v2 = (IUnknown **)(a1 + 840);
  if ( !*(_QWORD *)(a1 + 840) )
  {
    Instance_0 = SHCoCreateInstance_0(0LL, &stru_18061A9B8, 0LL, &stru_18061A9C8, (void **)&punk);
    if ( Instance_0 >= 0 )
    {
      if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &unk_180621350,
             &v6) >= 0 )
      {
        Instance_0 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(
                       v6,
                       *(unsigned int *)(a1 + 184));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      if ( Instance_0 >= 0 )
        IUnknown_Set(v2, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  return (unsigned int)Instance_0;
}
