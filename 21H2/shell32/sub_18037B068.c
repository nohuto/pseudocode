/*
 * XREFs of sub_18037B068 @ 0x18037B068
 * Callers:
 *     sub_180379378 @ 0x180379378 (sub_180379378.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18037B068(__int64 a1, __int64 a2, int a3)
{
  HRESULT ActivationFactory; // esi
  int (__fastcall ***v7)(LPVOID, void *, __int64 *); // rbx
  __int64 v8; // rbx
  int (__fastcall *v9)(LPVOID, void *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, void *, __int64 *)); // rdi
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, _QWORD, _QWORD); // rdi
  int (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v15)(_QWORD, _DWORD *, __int64 *); // rdi
  int (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v17)(_QWORD, void *, __int64 *); // rdi
  __int64 v18; // rax
  int (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  int (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h] BYREF

  ActivationFactory = -2147418113;
  v7 = 0LL;
  ppv = 0LL;
  if ( a3 == 1 )
  {
    sub_18001757C((__int64 *)&ppv);
    ActivationFactory = CoCreateInstance(&stru_180700DB0, 0LL, 4u, &stru_18062A6F8, &ppv);
    v7 = (int (__fastcall ***)(LPVOID, void *, __int64 *))ppv;
  }
  if ( !a3 || ActivationFactory == -2147221164 )
  {
    v22 = 0LL;
    sub_180059270(&hstringHeader, L"Windows.UI.Popups.MessageDialog", 0x20u, 0x1Fu);
    v8 = v22;
    sub_18001757C((__int64 *)&ppv);
    ActivationFactory = RoGetActivationFactory(v8, &stru_18062A6F8, &ppv);
    v7 = (int (__fastcall ***)(LPVOID, void *, __int64 *))ppv;
  }
  if ( ActivationFactory >= 0 )
  {
    v24 = 0LL;
    v26 = 0LL;
    v9 = **v7;
    sub_18001757C(&v26);
    if ( v9(v7, &unk_180660448, &v26) >= 0 && (v10 = v26) != 0 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v26 + 48LL);
      sub_18001757C((__int64 *)&v24);
      ActivationFactory = v11(v10, (unsigned int)a2, 0LL, 0LL, &v24);
    }
    else
    {
      v12 = ppv;
      v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL);
      sub_18001757C((__int64 *)&v24);
      ActivationFactory = v13(v12, 0LL, &v24);
      if ( ActivationFactory < 0 )
      {
LABEL_23:
        sub_18001757C(&v26);
        sub_18001757C((__int64 *)&v24);
        goto LABEL_24;
      }
      if ( a2 )
      {
        v23 = 0LL;
        v14 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        v15 = (int (__fastcall *)(_QWORD, _DWORD *, __int64 *))**v24;
        sub_18001757C(&v23);
        if ( v15(v14, dword_180634D90, &v23) >= 0 )
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, a2);
        sub_18001757C(&v23);
      }
    }
    if ( ActivationFactory >= 0 )
    {
      v23 = 0LL;
      v16 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
      v17 = **v24;
      sub_18001757C(&v23);
      if ( v17(v16, &unk_180660438, &v23) >= 0 )
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, 1LL);
      sub_18001757C(&v23);
      if ( ActivationFactory >= 0 )
      {
        v18 = *(_QWORD *)(a1 + 72);
        v19 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        if ( (int (__fastcall ***)(_QWORD, void *, __int64 *))v18 != v24 )
        {
          if ( v24 )
          {
            ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v24)[1])(v24);
            v18 = *(_QWORD *)(a1 + 72);
          }
          v23 = v18;
          *(_QWORD *)(a1 + 72) = v19;
          sub_18001757C(&v23);
        }
      }
    }
    goto LABEL_23;
  }
LABEL_24:
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
