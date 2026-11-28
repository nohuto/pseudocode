/*
 * XREFs of sub_1800E4E58 @ 0x1800E4E58
 * Callers:
 *     sub_1800E4698 @ 0x1800E4698 (sub_1800E4698.c)
 * Callees:
 *     sub_1800E4FA8 @ 0x1800E4FA8 (sub_1800E4FA8.c)
 *     sub_1800E502C @ 0x1800E502C (sub_1800E502C.c)
 *     sub_1800E51CC @ 0x1800E51CC (sub_1800E51CC.c)
 *     sub_1800E529C @ 0x1800E529C (sub_1800E529C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800E4E58(__int64 a1, const WCHAR *a2)
{
  const WCHAR *i; // rdx
  LPWSTR v5; // rax
  __int64 v6; // [rsp+20h] [rbp-C8h]
  _WORD v7[68]; // [rsp+30h] [rbp-B8h] BYREF
  _WORD *v8; // [rsp+B8h] [rbp-30h]
  int v9; // [rsp+C0h] [rbp-28h]

  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( (int)sub_1800E502C(*(HANDLE *)(a1 + 32)) >= 0 )
    {
      ((void (__fastcall *)(_QWORD))sub_1800E4FA8)(*(_QWORD *)(a1 + 24));
      (*(void (__fastcall **)())(*(_QWORD *)v6 + 16LL))();
    }
    if ( *a2 )
    {
      for ( i = &a2[lstrlenW(a2)]; ; i = v5 )
      {
        v5 = CharPrevW(a2, i);
        if ( v5 == a2 || *v5 == 92 )
          break;
        if ( *v5 == 47 )
          goto LABEL_9;
      }
      if ( *v5 != 92 && *v5 != 47 )
        goto LABEL_12;
LABEL_9:
      v7[0] = 0;
      v8 = v7;
      v9 = 65;
      if ( (int)sub_1800E51CC(v7, a2, v5 + 1 - a2) >= 0 )
        (*(void (__fastcall **)(_QWORD, _WORD *))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), v8);
      sub_1800E529C(v7);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), &pszStart);
    }
LABEL_12:
    sub_1800E4FA8(*(_QWORD *)(a1 + 24), 0LL);
  }
}
