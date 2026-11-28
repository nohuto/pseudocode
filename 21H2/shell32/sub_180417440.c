/*
 * XREFs of sub_180417440 @ 0x180417440
 * Callers:
 *     sub_180416CC0 @ 0x180416CC0 (sub_180416CC0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180417184 @ 0x180417184 (sub_180417184.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180417440(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  int Instance; // ebx
  IUnknown *v9; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 v11; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  punk = 0LL;
  sub_18001757C((__int64 *)&punk);
  Instance = CoCreateInstance(&stru_180677A88, 0LL, 1u, &stru_180620E30, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    v9 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    sub_18001757C(&v14);
    Instance = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))QueryInterface)(v9, &unk_18066A080, &v14);
    if ( Instance >= 0 )
    {
      Instance = sub_180417184(v11, a2, a4);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, a4);
        if ( Instance >= 0 )
        {
          if ( a3 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].AddRef)(punk, a3);
          if ( Instance >= 0 )
          {
            IUnknown_SetSite(punk, *(IUnknown **)(a1 + 40));
            Instance = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[3].QueryInterface)(punk);
            IUnknown_SetSite(punk, 0LL);
          }
        }
      }
    }
    sub_18001757C(&v14);
  }
  sub_18001757C((__int64 *)&punk);
  return (unsigned int)Instance;
}
