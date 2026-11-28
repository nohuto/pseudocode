/*
 * XREFs of sub_18008125C @ 0x18008125C
 * Callers:
 *     sub_1800D3260 @ 0x1800D3260 (sub_1800D3260.c)
 *     sub_1800D3554 @ 0x1800D3554 (sub_1800D3554.c)
 * Callees:
 *     sub_1800814D8 @ 0x1800814D8 (sub_1800814D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008125C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  unsigned int v5; // r14d
  __int64 v6; // rax
  unsigned int v7; // r15d
  unsigned int v8; // esi
  __int64 v9; // rax
  unsigned __int8 v10; // al
  int v11; // r12d
  unsigned int v12; // edi
  __int64 v13; // rax
  unsigned __int8 v14; // al
  int v15; // ebp
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF

  result = (**a1)(a1, &unk_18061E848, &v16);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, 1LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, 2LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, 3LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, 4LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, 0LL, 0LL);
    if ( a2 )
    {
      v4 = DirectUI::Element::ForegroundProp();
      v5 = sub_1800814D8(a2, v4);
      v6 = DirectUI::Element::BackgroundProp();
      v7 = sub_1800814D8(a2, v6);
      v8 = -1;
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 280LL))(a2);
      v10 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v9 + 72LL))(v9, &off_1805BDC50);
      v11 = v10;
      if ( v10 )
        v8 = sub_1800814D8(a2, &off_1805BDC50);
      v12 = -1;
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 280LL))(a2);
      v14 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v13 + 72LL))(v13, &off_1805BDC80);
      v15 = v14;
      if ( v14 )
        v12 = sub_1800814D8(a2, &off_1805BDC80);
      if ( v5 != -1 && v7 != -1 && (!v11 || v8 != -1) && (!v15 || v12 != -1) )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 1LL, v5);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 2LL, v7);
        if ( v8 != -1 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 3LL, v8);
        if ( v12 != -1 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 4LL, v12);
      }
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return result;
}
