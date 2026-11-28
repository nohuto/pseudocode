/*
 * XREFs of sub_180466250 @ 0x180466250
 * Callers:
 *     sub_180467300 @ 0x180467300 (sub_180467300.c)
 * Callees:
 *     sub_18000748C @ 0x18000748C (sub_18000748C.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180468E60 @ 0x180468E60 (sub_180468E60.c)
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 *     sub_18046B590 @ 0x18046B590 (sub_18046B590.c)
 *     sub_18046B9A0 @ 0x18046B9A0 (sub_18046B9A0.c)
 *     sub_18046BAF4 @ 0x18046BAF4 (sub_18046BAF4.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 *     sub_18046D2DC @ 0x18046D2DC (sub_18046D2DC.c)
 *     sub_18046D4E0 @ 0x18046D4E0 (sub_18046D4E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180466250(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        void *a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v9; // r14
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // edi
  char v14; // r12
  int v15; // edi
  __int64 v16; // r8
  BOOL v17; // ebx
  __int64 (__fastcall *v18)(LPVOID, LPVOID, LPVOID *, unsigned int *); // rbx
  __int64 (__fastcall ****v19)(_QWORD, void *, __int64 *); // r15
  _BYTE v21[8]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-38h]
  LPVOID v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v27; // [rsp+60h] [rbp-10h] BYREF

  v23 = a3;
  v22 = a6;
  *a6 = 0LL;
  v9 = a1 - 8;
  if ( (int)sub_18046B3E4(a1 - 8, a2, a3, *(_DWORD *)(a1 + 168) != 0 ? 4 : 1, a5) < 0 )
  {
    v11 = -2147024879;
    goto LABEL_33;
  }
  v11 = sub_18046D2DC(v9, a4);
  if ( v11 >= 0 )
  {
    if ( (unsigned int)sub_18046D4E0(v10, a2) )
    {
      v11 = 2555912;
      goto LABEL_33;
    }
    v13 = 0;
    v26 = 0;
    v14 = 0;
    v21[0] = 0;
    if ( *(_DWORD *)(a1 + 168) || (a5 & 0x4000) != 0 )
    {
      v11 = 0;
    }
    else
    {
      v11 = sub_18046BAF4(v9, &v26);
      v13 = v26;
    }
    if ( v11 >= 0 )
    {
      v11 = sub_18046B9A0(v12, a2, v23, v13);
      if ( v11 >= 0 )
      {
        if ( !*(_DWORD *)(a1 + 168) )
        {
          v11 = sub_18046B590(v9, v13, v21);
          if ( v11 < 0 )
            goto LABEL_33;
          v14 = v21[0];
        }
        v27 = 0LL;
        v26 = 0;
        v15 = -2147467259;
        if ( sub_18000748C((__int64)v23) && *(_DWORD *)(a1 + 160) == 1 )
        {
          v17 = 0;
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a2)[4])(a2, &v24) < 0 )
            goto LABEL_36;
          if ( (*(int (__fastcall **)(__int64, LPVOID, __int64, LPVOID *))(*(_QWORD *)v24 + 56LL))(
                 v24,
                 v23,
                 0x10000000LL,
                 &pv) >= 0 )
            v17 = (_DWORD)pv == 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          if ( !v17 )
          {
LABEL_36:
            if ( (a5 & 0x200) != 0 )
            {
              v15 = sub_180081AB4(a2, (__int64)&unk_1806282D8, &v23, &pv);
              if ( v15 >= 0 )
              {
                v18 = *(__int64 (__fastcall **)(LPVOID, LPVOID, LPVOID *, unsigned int *))(*(_QWORD *)v23 + 32LL);
                sub_1800AF488(&v27, 0LL);
                v15 = v18(v23, pv, &v27, &v26);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
                CoTaskMemFree(pv);
              }
            }
          }
        }
        v19 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v22;
        LOBYTE(v16) = v14;
        v11 = sub_18046CCCC(v9, a5, v16, v22);
        if ( v11 == -2144927710 )
        {
          if ( !*(_DWORD *)(a1 + 168) )
          {
LABEL_30:
            if ( v27 )
              CoTaskMemFree(v27);
            goto LABEL_33;
          }
          v11 = -2144927711;
        }
        if ( v11 >= 0 && v15 >= 0 && (int)sub_180081AB4(*v19, (__int64)&unk_1806282D8, &v24, &v23) >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID, LPVOID, _QWORD))(*(_QWORD *)v24 + 40LL))(v24, v23, v27, v26);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          CoTaskMemFree(v23);
        }
        goto LABEL_30;
      }
    }
  }
LABEL_33:
  sub_180468E60(v9);
  return (unsigned int)v11;
}
