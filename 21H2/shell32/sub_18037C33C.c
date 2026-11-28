/*
 * XREFs of sub_18037C33C @ 0x18037C33C
 * Callers:
 *     sub_18037A260 @ 0x18037A260 (sub_18037A260.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180248328 @ 0x180248328 (sub_180248328.c)
 *     sub_180379154 @ 0x180379154 (sub_180379154.c)
 *     sub_180379278 @ 0x180379278 (sub_180379278.c)
 *     sub_180379A4C @ 0x180379A4C (sub_180379A4C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18037C33C(
        __int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *),
        LONG a2,
        const WCHAR *a3,
        __int64 *a4)
{
  __int64 *v7; // rax
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rbx
  LPVOID v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID); // rdi
  HSTRING_HEADER *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD v19[2]; // [rsp+20h] [rbp-60h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  const WCHAR *v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF

  v22 = a3;
  *a4 = 0LL;
  v25 = 0LL;
  ppv = &v25;
  v7 = sub_180248328((__int64 **)&ppv);
  v8 = sub_180379278(a1, v7);
  if ( v8 >= 0 )
  {
    v9 = v25;
    v19[0] = v25;
    if ( v25 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
    v19[1] = a1;
    v10 = 0LL;
    v11 = sub_180114470(0x20uLL);
    v12 = 0LL;
    if ( v11 )
    {
      v10 = sub_180379A4C((__int64)v11, v19);
      v12 = v10;
      v9 = v19[0];
    }
    v19[0] = v10;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v23 = 0LL;
    v21 = 0LL;
    sub_180059270((HSTRING_HEADER *)&propvar, L"Windows.UI.Popups.UICommand", 0x1Cu, 0x1Bu);
    v8 = sub_180379154(v21, &v23);
    if ( v8 >= 0 )
    {
      v13 = v23;
      v14 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v23 + 56LL);
      v15 = sub_18004FAD4((HSTRING_HEADER *)&propvar, &v22);
      v8 = v14(v13, v15[1].Reserved.Reserved1);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 72LL))(v23, v12);
        if ( v8 >= 0 )
        {
          ppv = 0LL;
          sub_18001757C((__int64 *)&ppv);
          propvar.vt = 19;
          propvar.lVal = a2;
          v8 = PropVariantToWinRTPropertyValue(&propvar, &stru_180619F88, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v23 + 88LL))(v23, ppv);
            if ( v8 >= 0 )
            {
              v16 = v23;
              v23 = 0LL;
              *a4 = v16;
            }
          }
          sub_18001757C((__int64 *)&ppv);
        }
      }
    }
    sub_18001757C(&v23);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v17 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v8;
}
