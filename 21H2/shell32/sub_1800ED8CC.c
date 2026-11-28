/*
 * XREFs of sub_1800ED8CC @ 0x1800ED8CC
 * Callers:
 *     sub_1800ED738 @ 0x1800ED738 (sub_1800ED738.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     sub_1800D7C8C @ 0x1800D7C8C (sub_1800D7C8C.c)
 *     sub_1800EBFD0 @ 0x1800EBFD0 (sub_1800EBFD0.c)
 *     sub_1800EDAD0 @ 0x1800EDAD0 (sub_1800EDAD0.c)
 *     sub_1800EDBD8 @ 0x1800EDBD8 (sub_1800EDBD8.c)
 *     sub_1800EDC18 @ 0x1800EDC18 (sub_1800EDC18.c)
 *     sub_1800EDD5C @ 0x1800EDD5C (sub_1800EDD5C.c)
 *     sub_1800EDD98 @ 0x1800EDD98 (sub_1800EDD98.c)
 *     sub_1801057C0 @ 0x1801057C0 (sub_1801057C0.c)
 *     sub_18010EDF0 @ 0x18010EDF0 (sub_18010EDF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037FF2C @ 0x18037FF2C (sub_18037FF2C.c)
 *     sub_1803801FC @ 0x1803801FC (sub_1803801FC.c)
 *     sub_180380E28 @ 0x180380E28 (sub_180380E28.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800ED8CC(
        __int64 a1,
        IUnknown *a2,
        unsigned __int16 *a3,
        __int64 a4,
        int *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v10; // r14d
  int v11; // eax
  int v12; // r11d
  int *v13; // rcx
  int v14; // eax
  DirectUI::Element *v15; // r15
  bool v16; // r15
  __int64 v18; // r15
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  int *v25; // rcx
  int v26; // eax
  _QWORD *v27; // r14
  DirectUI::Element *v28; // rax
  DirectUI::Element *v29; // r14
  __int64 v30; // rdx
  int v31; // [rsp+28h] [rbp-89h]
  DirectUI::Element *v33; // [rsp+58h] [rbp-59h] BYREF
  __int64 v34; // [rsp+60h] [rbp-51h] BYREF
  __int64 v35; // [rsp+68h] [rbp-49h] BYREF
  __int64 v36; // [rsp+70h] [rbp-41h] BYREF
  int v37; // [rsp+78h] [rbp-39h] BYREF
  __int16 v38; // [rsp+7Ch] [rbp-35h]
  __int128 v39; // [rsp+7Eh] [rbp-33h]
  LPVOID pv[3]; // [rsp+8Eh] [rbp-23h] BYREF
  __int16 v41; // [rsp+A6h] [rbp-Bh]

  v35 = (__int64)a6;
  v10 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int16 *, _QWORD, const DWORD *, __int64 *))a2->lpVtbl[1].Release)(
          a2,
          a3,
          0LL,
          &Reserved,
          &v36);
  if ( v10 < 0 )
    return (unsigned int)v10;
  v37 = 0;
  v38 = 0;
  v39 = 0LL;
  memset(pv, 0, sizeof(pv));
  v41 = 0;
  v11 = sub_1800EDD98(&v37, v36, (*(_QWORD *)(a1 + 288) + 16LL) & -(__int64)(*(_QWORD *)(a1 + 288) != 0LL), a4, 0);
  v10 = v11;
  v12 = 0;
  if ( v11 < 0 || (BYTE14(v39) & 2) != 0 )
  {
    if ( v11 != -2147483638
      || (int)sub_18006937C(
                *(IUnknown **)(a1 + 216),
                &CLSID_IFrameManager,
                (__int64)&qword_18061CFD0,
                (__int64)&stru_18061CFE0,
                &v34) < 0 )
    {
      goto LABEL_18;
    }
    v23 = sub_1803801FC(
            *(_QWORD *)(a1 + 288) + 16LL,
            a3,
            v36,
            a4,
            (*(_QWORD *)(a1 + 288) + 16LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 288) >> 64),
            &v37,
            *(_QWORD *)(a1 + 264),
            *(_DWORD *)(a1 + 272),
            &v35);
    v24 = 0LL;
    if ( v23 < 0 )
    {
LABEL_50:
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 16LL))(v34, v24);
      goto LABEL_18;
    }
    if ( !*a6 && !*a7 )
    {
      v25 = *(int **)(a1 + 240);
      v26 = v25 ? *v25 : 0;
      if ( *a5 < v26 )
      {
        v27 = (_QWORD *)sub_180049680(v25, *a5);
        if ( !((unsigned int (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, _QWORD))a2->lpVtbl[2].AddRef)(
                a2,
                0x10000000LL,
                a3,
                *v27) )
        {
          v28 = (DirectUI::Element *)sub_18037FF2C(v27[3]);
          v29 = v28;
          if ( v28 )
          {
            DirectUI::Element::SetEnabled(v28, 0);
            LOBYTE(v30) = 1;
            sub_180380E28(v29, v30);
LABEL_49:
            ++*a5;
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, void *, _QWORD))(*(_QWORD *)v34 + 24LL))(
                    v34,
                    v35,
                    &unk_180650610,
                    0LL);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
            goto LABEL_50;
          }
          sub_1801057C0(a1, (unsigned int)*a5);
        }
      }
    }
    sub_1800EDC18(a1, (_DWORD)a3, (unsigned int)&v37, 0, *a5);
    goto LABEL_49;
  }
  LODWORD(v34) = 0;
  while ( 1 )
  {
    v13 = *(int **)(a1 + 240);
    if ( v13 )
      v14 = *v13;
    else
      v14 = v12;
    if ( *a5 >= v14 )
      goto LABEL_8;
    v18 = sub_180049680(v13, *a5);
    v19 = ((__int64 (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, _QWORD))a2->lpVtbl[2].AddRef)(
            a2,
            0x10000000LL,
            a3,
            *(_QWORD *)v18);
    if ( v19 < 0 || (__int16)v19 > 0 )
    {
      sub_1801057C0(a1, (unsigned int)*a5);
      *a7 = 1;
      goto LABEL_13;
    }
    if ( (v19 & 0x8000u) != 0 )
      goto LABEL_8;
    v20 = *(_QWORD *)(v18 + 24);
    if ( !v20 )
      goto LABEL_13;
    LODWORD(v34) = 1;
    v21 = sub_18037FF2C(v20);
    if ( v21 )
    {
      if ( (*(_DWORD *)(v21 + 232) != 0) != ((*(_DWORD *)((char *)&v39 + 10) >> 1) & 1)
        || (v10 = sub_1800EBFD0(
                    v21,
                    a2,
                    a3,
                    (__int64)&v37,
                    (IUnknown *)((*(_QWORD *)(a1 + 288) + 16LL) & -(__int64)(*(_QWORD *)(a1 + 288) != 0LL))),
            v10 < 0) )
      {
        sub_1801057C0(a1, (unsigned int)*a5);
        *a7 = 1;
LABEL_8:
        if ( (int)sub_1800EDD5C(a1, (_DWORD)a2, (_DWORD)a3, (unsigned int)&v37, a1, v31, (__int64)&v33) >= 0 )
        {
          v15 = v33;
          if ( (int)sub_1800EDC18(a1, (_DWORD)a3, (unsigned int)&v37, (_DWORD)v33, *a5) < 0 )
          {
            DirectUI::Element::Destroy(v15, 1);
          }
          else if ( (int)sub_1800EDAD0(a1, &v37, v15) < 0 )
          {
            sub_1801057C0(a1, (unsigned int)*a5);
          }
        }
        LODWORD(v34) = 1;
        *(_DWORD *)v35 = 1;
        goto LABEL_13;
      }
    }
    if ( *(_DWORD *)v35 )
    {
      DirectUI::Element::Remove((DirectUI::Element *)a1, *(struct DirectUI::Element **)(v18 + 24));
      v10 = sub_1800EDAD0(a1, &v37, *(_QWORD *)(v18 + 24));
    }
LABEL_13:
    v16 = sub_1800D7C8C(a1);
    if ( !v16 )
    {
      if ( (unsigned int)sub_1800EDBD8(&v37) )
      {
        sub_18010EDF0(a1, 0LL);
        v12 = 0;
      }
      goto LABEL_16;
    }
    if ( (unsigned int)sub_1800EDBD8(&v37) )
      break;
LABEL_16:
    if ( (_DWORD)v34 != v12 )
      goto LABEL_17;
  }
  sub_1801057C0(a1, (unsigned int)*a5);
  *a7 = 1;
  LOBYTE(v22) = v16;
  sub_18010EDF0(a1, v22);
LABEL_17:
  ++*a5;
LABEL_18:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  CoTaskMemFree(*(LPVOID *)((char *)pv + 2));
  CoTaskMemFree(*(LPVOID *)((char *)&pv[1] + 2));
  return (unsigned int)v10;
}
