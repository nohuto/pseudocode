/*
 * XREFs of sub_18041D550 @ 0x18041D550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180365794 @ 0x180365794 (sub_180365794.c)
 *     sub_18041E1CC @ 0x18041E1CC (sub_18041E1CC.c)
 *     sub_18041F0F4 @ 0x18041F0F4 (sub_18041F0F4.c)
 *     sub_18041F390 @ 0x18041F390 (sub_18041F390.c)
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 *     sub_180420374 @ 0x180420374 (sub_180420374.c)
 *     sub_180425BA4 @ 0x180425BA4 (sub_180425BA4.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18041D550(__int64 a1, unsigned int a2, const WCHAR *a3, __int64 a4, unsigned int a5)
{
  int v8; // ebx
  __int64 v9; // rcx
  char v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // r12
  _QWORD *v17; // r15
  _QWORD *v18; // rbx
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  _QWORD *v25; // rdi
  __int64 v26; // rdx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+60h] [rbp-A0h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+80h] [rbp-80h]
  __int16 v33; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h]
  LPVOID v35; // [rsp+A8h] [rbp-58h] BYREF
  void *ppv; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  _WORD *v40; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v41; // [rsp+D8h] [rbp-28h]
  __int64 v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]

  v8 = 0;
  v10 = sub_180420374(a3);
  if ( a2 != 2 && (a2 != 3 || !(unsigned __int8)sub_180425BA4() || !v10) )
  {
    sub_18041F390(v9, a3, 0LL, 0LL);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180051D3C(v11, (__int64)&unk_180649FA0, (__int64)a3);
    if ( a2 == 1 )
    {
      v12 = 6LL;
    }
    else if ( a2 == 3 )
    {
      v12 = 7LL;
    }
    else
    {
      v13 = 1;
      if ( a2 == 6 )
        v13 = 3;
      v12 = v13;
    }
    v8 = sub_18042008C(v11, a3, v12, 0LL, 0, 0, 0);
    if ( v8 >= 0 )
    {
      if ( a2 == 1 || (v15 = a5) == 0 || v10 )
      {
        if ( a2 != 3 )
        {
          v35 = 0LL;
          sub_18001757C((__int64 *)&v35);
          v8 = CoCreateInstance(&stru_180678268, 0LL, 1u, &stru_18066A780, &v35);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64))(*(_QWORD *)v35 + 32LL))(v35, a3, 3LL);
            if ( v8 >= 0 )
            {
              if ( !a2 || (v26 = 0LL, a2 == 5) )
                v26 = 1LL;
              v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v35 + 96LL))(v35, v26);
              if ( v8 >= 0 )
                v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v35 + 120LL))(v35, 0LL);
            }
          }
          sub_18001757C((__int64 *)&v35);
        }
      }
      else
      {
        pv = 0LL;
        v16 = a5;
        if ( is_mul_ok(a5, 8uLL) )
        {
          v8 = sub_18004867C(v14, 1, 8LL * a5, &pv);
          if ( v8 >= 0 )
          {
            v43 = 0LL;
            v44 = 0LL;
            v45 = 0LL;
            sub_180055200((__int64)&v43);
            v44 = -1LL;
            v45 = -1LL;
            v8 = sub_18041E1CC(a3);
            v17 = pv;
            if ( v8 >= 0 )
            {
              v18 = pv;
              v19 = a4 - (_QWORD)pv;
              do
              {
                ppv = 0LL;
                *v18 = *(_QWORD *)((char *)v18 + v19);
                if ( PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv) >= 0
                  && (int)sub_180365794((__int64)ppv, *(_QWORD *)((char *)v18 + v19)) >= 0
                  && (int)sub_18041F0F4(v20, ppv, v43, a2) >= 0 )
                {
                  *v18 = ppv;
                  v40 = 0LL;
                  v41 = 0LL;
                  v42 = 0LL;
                  sub_180055200((__int64)&v40);
                  v41 = -1LL;
                  v42 = -1LL;
                  fmtid = rpkey.fmtid;
                  v30 = 10;
                  if ( (int)sub_180205848(&ppv, (__int128 *)&fmtid, &v40) < 0 || !v40 || !*v40 )
                  {
                    v37 = 0LL;
                    v38 = 0LL;
                    v39 = 0LL;
                    sub_180055200((__int64)&v37);
                    v38 = -1LL;
                    v39 = -1LL;
                    v31 = xmmword_180626868;
                    v32 = 11;
                    if ( (int)sub_180205848(&ppv, &v31, &v37) >= 0 )
                    {
                      v21 = *v18;
                      v33 = 31;
                      v34 = v37;
                      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v21 + 48LL))(
                        v21,
                        &rpkey,
                        &v33);
                    }
                    sub_180055200((__int64)&v37);
                  }
                  sub_180055200((__int64)&v40);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
                sub_180020794((__int64 *)&ppv);
                ++v18;
                --v15;
              }
              while ( v15 );
              LODWORD(v15) = a5;
              v17 = pv;
              v35 = 0LL;
              sub_18001757C((__int64 *)&v35);
              v8 = CoCreateInstance(&stru_180678268, 0LL, 1u, &stru_18066A780, &v35);
              if ( v8 >= 0 )
              {
                if ( !a2 || (v22 = 0, a2 - 5 <= 1) )
                  v22 = 1;
                v8 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD *, _QWORD, int))(*(_QWORD *)v35 + 40LL))(
                       v35,
                       a3,
                       v17,
                       a5,
                       v22);
                if ( a2 != 3 )
                {
                  if ( !a2 || (v23 = 0LL, a2 == 5) )
                    v23 = 1LL;
                  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v35 + 96LL))(v35, v23);
                }
                v24 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v35 + 120LL))(v35, 0LL);
                if ( v8 >= 0 )
                  v8 = v24;
              }
              sub_18001757C((__int64 *)&v35);
            }
            if ( (_DWORD)v15 )
            {
              v25 = v17;
              do
              {
                if ( *v25 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 16LL))(*v25);
                ++v25;
                --v16;
              }
              while ( v16 );
            }
            CoTaskMemFree(v17);
            sub_180055200((__int64)&v43);
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
    }
    if ( (qword_180705B40 & 1) != 0 )
      sub_180224E74(v14, &stru_18064BD40, (unsigned int)v8);
  }
  return (unsigned int)v8;
}
