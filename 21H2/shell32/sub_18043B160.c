/*
 * XREFs of sub_18043B160 @ 0x18043B160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180100EC0 @ 0x180100EC0 (sub_180100EC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043BBF0 @ 0x18043BBF0 (sub_18043BBF0.c)
 *     sub_180530D7C @ 0x180530D7C (sub_180530D7C.c)
 *     sub_180531124 @ 0x180531124 (sub_180531124.c)
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall sub_18043B160(unsigned __int64 a1, __int64 a2)
{
  HWND *v4; // r15
  IUnknown **v5; // r14
  IUnknown *v6; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v8; // ebp
  __int64 v9; // rdx
  IUnknown *v10; // rdi
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  DirectUI::Value *Value; // rbx
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int128 v18; // [rsp+38h] [rbp-40h] BYREF

  *(_QWORD *)(a1 + 416) = a2;
  v4 = (HWND *)(a1 + 408);
  *(_QWORD *)(a1 + 408) = 0LL;
  v5 = (IUnknown **)(a1 + 376);
  if ( CoCreateInstance((const IID *const)(a1 + 384), 0LL, 3u, &stru_180634320, (LPVOID *)(a1 + 376)) >= 0 )
  {
    IUnknown_SetSite(*v5, (IUnknown *)((a1 + 320) & ((unsigned __int128)-(__int128)a1 >> 64)));
    v17 = 0LL;
    v6 = *v5;
    QueryInterface = (*v5)->lpVtbl->QueryInterface;
    sub_18001757C(&v17);
    if ( ((int (__fastcall *)(IUnknown *, const IID *, __int64 *))QueryInterface)(v6, &stru_18061D160, &v17) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 168LL))(v17, a2);
    v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v5)->lpVtbl[1].QueryInterface)(
           *v5,
           *(_QWORD *)(a1 + 368),
           *(unsigned int *)(a1 + 400));
    if ( v8 < 0 )
      goto LABEL_15;
    if ( *(_QWORD *)(a1 + 360) )
      v8 = ((__int64 (__fastcall *)(IUnknown *))(*v5)->lpVtbl[3].Release)(*v5);
    v9 = sub_180100EC0((DirectUI::Element *)a1);
    if ( v9 )
      ((void (__fastcall *)(IUnknown *, __int64))(*v5)->lpVtbl[2].QueryInterface)(*v5, v9);
    v10 = *v5;
    AddRef = (*v5)->lpVtbl[2].AddRef;
    v12 = sub_180530D7C(a1);
    ((void (__fastcall *)(IUnknown *, _QWORD))AddRef)(v10, v12);
    if ( v8 < 0 )
      goto LABEL_15;
    v18 = 0LL;
    sub_180531124(*v5, a1);
    if ( *(_DWORD *)(a1 + 404) )
    {
      v13 = 2LL;
      v14 = 2LL;
    }
    else
    {
      v14 = 8LL;
      v13 = 8LL;
    }
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 376) + 72LL))(*(_QWORD *)(a1 + 376), v14, v13);
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)a1,
              (const struct DirectUI::PropertyInfo *)&off_1805D43D8,
              2,
              0LL);
    sub_18043BBF0(a1, Value);
    DirectUI::Value::Release(Value);
    if ( ((int (__fastcall *)(IUnknown *, __int64, __int128 *, __int128 *, int))(*v5)->lpVtbl[5].Release)(
           *v5,
           a2,
           &v18,
           &v18,
           2) < 0
      || IUnknown_GetWindow(*v5, v4) < 0 )
    {
LABEL_15:
      sub_180034C40((__int64 *)v5);
    }
    sub_18001757C(&v17);
  }
  return *v4;
}
