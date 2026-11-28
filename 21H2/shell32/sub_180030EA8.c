/*
 * XREFs of sub_180030EA8 @ 0x180030EA8
 * Callers:
 *     sub_180030D50 @ 0x180030D50 (sub_180030D50.c)
 *     sub_180030DD0 @ 0x180030DD0 (sub_180030DD0.c)
 *     sub_18043F120 @ 0x18043F120 (sub_18043F120.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180030DF8 @ 0x180030DF8 (sub_180030DF8.c)
 *     sub_1800311B0 @ 0x1800311B0 (sub_1800311B0.c)
 *     sub_180031210 @ 0x180031210 (sub_180031210.c)
 *     sub_1800312B0 @ 0x1800312B0 (sub_1800312B0.c)
 *     sub_180031368 @ 0x180031368 (sub_180031368.c)
 *     sub_180032F48 @ 0x180032F48 (sub_180032F48.c)
 *     sub_180032FAC @ 0x180032FAC (sub_180032FAC.c)
 *     sub_180033094 @ 0x180033094 (sub_180033094.c)
 *     sub_1800330F0 @ 0x1800330F0 (sub_1800330F0.c)
 *     sub_180033184 @ 0x180033184 (sub_180033184.c)
 *     sub_1800331DC @ 0x1800331DC (sub_1800331DC.c)
 *     sub_1800332A8 @ 0x1800332A8 (sub_1800332A8.c)
 *     sub_1800334F8 @ 0x1800334F8 (sub_1800334F8.c)
 *     sub_1800810B0 @ 0x1800810B0 (sub_1800810B0.c)
 *     sub_1800815A8 @ 0x1800815A8 (sub_1800815A8.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D774C @ 0x1800D774C (sub_1800D774C.c)
 *     sub_18010FBEC @ 0x18010FBEC (sub_18010FBEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180030EA8(__int64 a1)
{
  const struct tagSIZE *Extent; // rax
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, __int64, _QWORD); // rbx
  int v5; // eax
  unsigned int v6; // esi
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // r15d
  unsigned int v11; // edi
  __int64 v12; // rsi
  void (__fastcall *v13)(__int64, void *, _QWORD, _QWORD, _QWORD); // rbx
  unsigned int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  char v17; // al
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // rsi
  void (__fastcall *v21)(__int64, _QWORD, _QWORD, _QWORD, _QWORD); // rbx
  unsigned int v22; // eax
  struct DirectUI::Value *v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  void *v25; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v27[8]; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)a1, &v23);
  if ( Extent->cx )
  {
    if ( Extent->cy )
    {
      if ( !*(_BYTE *)(a1 + 426) )
      {
        if ( *(_QWORD *)(a1 + 448) )
        {
          v3 = *(_QWORD *)(a1 + 416);
          if ( v3 )
          {
            v4 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 192LL);
            v5 = sub_1800311B0();
            v4(v3, 8LL, v5 == 0 ? 8 : 0);
            v6 = sub_1800334F8(a1);
            if ( v6 )
            {
              v24 = 0LL;
              v7 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
              v8 = **v7;
              sub_18001757C(&v24);
              if ( v8(v7, &unk_1806176C0, &v24) >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 24LL))(v24, v6);
              sub_18001757C(&v24);
            }
            if ( (int)sub_1800332A8(a1) >= 0 )
            {
              v9 = sub_180031368(a1);
              if ( v9 < 0 )
                sub_180121B74(retaddr, 708LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v9);
              if ( (int)sub_1800D774C(a1) >= 0 )
              {
                v17 = sub_18010FBEC(a1);
                v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 416) + 48LL))(
                        *(_QWORD *)(a1 + 416),
                        *(_QWORD *)(a1 + 544),
                        32LL,
                        v17 != 0 ? 2 : 0,
                        0LL);
                if ( v18 < 0 )
                  sub_180121B74(retaddr, 714LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v18);
              }
              if ( (int)sub_1800331DC(a1) >= 0 )
              {
                v19 = (unsigned __int8)sub_1800810B0(a1, *(_QWORD *)(a1 + 552)) != 0 ? 2 : 0;
                v20 = *(_QWORD *)(a1 + 416);
                v21 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 48LL);
                v22 = sub_180033184();
                v21(v20, *(_QWORD *)(a1 + 552), v22, v19, 0LL);
              }
              v10 = 3;
              if ( (unsigned __int8)sub_1800312B0(a1) )
              {
                ppv = 0LL;
                sub_180018090((__int64 *)&ppv);
                if ( SHCreateItemFromIDList(&pidl, &riid, &ppv) >= 0 )
                {
                  v11 = 3 - ((unsigned int)sub_1800311B0() != 0);
                  v12 = *(_QWORD *)(a1 + 416);
                  v13 = *(void (__fastcall **)(__int64, void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 48LL);
                  v14 = sub_180033184();
                  v13(v12, ppv, v14, v11, 0LL);
                }
                if ( (int)sub_180030DF8(a1) >= 0 && (unsigned __int8)sub_1800810B0(a1, *(_QWORD *)(a1 + 504)) )
                  sub_180032F48(a1, *(_QWORD *)(a1 + 504), 2LL);
                v25 = 0LL;
                sub_180018090((__int64 *)&v25);
                if ( SHGetKnownFolderItem_0(&stru_180616FE0, KF_FLAG_DEFAULT, 0LL, &riid, &v25) >= 0
                  && (*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)v25 + 48LL))(
                       v25,
                       0x100000LL,
                       v27)
                  && (unsigned __int8)sub_1800810B0(a1, v25) )
                {
                  sub_180032F48(a1, v25, 2LL);
                }
                sub_180018090((__int64 *)&v25);
                sub_180018090((__int64 *)&ppv);
              }
              sub_1800330F0(a1);
              v24 = 0LL;
              if ( !*(_BYTE *)(a1 + 536) )
              {
                sub_180018090(&v24);
                if ( (int)sub_1800815A8(a1, v15, &v24) >= 0 )
                {
                  if ( !(unsigned int)sub_180031210()
                    && !(unsigned __int8)sub_180033094(a1)
                    && !(unsigned __int8)sub_180032FAC(a1, v24) )
                  {
                    v10 = 16;
                  }
                  v16 = sub_180032F48(a1, v24, v10);
                  if ( v16 < 0 )
                    sub_180121B74(retaddr, 759LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v16);
                }
              }
              *(_BYTE *)(a1 + 536) = 0;
              *(_BYTE *)(a1 + 426) = 1;
              sub_180018090(&v24);
            }
          }
        }
      }
    }
  }
  DirectUI::Value::Release(v23);
}
