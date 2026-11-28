/*
 * XREFs of sub_180293E04 @ 0x180293E04
 * Callers:
 *     sub_180295C0C @ 0x180295C0C (sub_180295C0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029438C @ 0x18029438C (sub_18029438C.c)
 *     sub_1805969C8 @ 0x1805969C8 (sub_1805969C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180293E04(__int64 a1, IUnknown *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbp
  __int64 v7; // rcx
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = 0LL;
  v4 = sub_1805969C8(&v9);
  v5 = v9;
  if ( v4 >= 0 )
  {
    IUnknown_SetSite(a2, *(IUnknown **)(a1 + 40));
    QueryInterface = a2->lpVtbl[1].QueryInterface;
    v7 = *(_QWORD *)(a1 + 80);
    if ( v7 )
    {
      *(_QWORD *)(a1 + 80) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, _QWORD, const int *, void *, __int64))QueryInterface)(
           a2,
           0LL,
           0LL,
           v5,
           0LL,
           &xmmword_180622258,
           &unk_180621C10,
           a1 + 80);
    IUnknown_SetSite(a2, 0LL);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 56) = GetTickCount();
      v4 = sub_18029438C(a1);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v4;
}
