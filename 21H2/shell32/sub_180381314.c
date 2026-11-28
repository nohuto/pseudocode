/*
 * XREFs of sub_180381314 @ 0x180381314
 * Callers:
 *     sub_180106F20 @ 0x180106F20 (sub_180106F20.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800EBFD0 @ 0x1800EBFD0 (sub_1800EBFD0.c)
 *     sub_1800EDD5C @ 0x1800EDD5C (sub_1800EDD5C.c)
 *     sub_1801057C0 @ 0x1801057C0 (sub_1801057C0.c)
 *     sub_18010C808 @ 0x18010C808 (sub_18010C808.c)
 *     sub_18010F5FC @ 0x18010F5FC (sub_18010F5FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037FF2C @ 0x18037FF2C (sub_18037FF2C.c)
 *     sub_180380E28 @ 0x180380E28 (sub_180380E28.c)
 */

void __fastcall sub_180381314(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // r15d
  int i; // esi
  int *v7; // rcx
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rax
  DirectUI::Element *v13; // r14
  struct DirectUI::Element *v14; // rdx
  int v15; // [rsp+28h] [rbp-38h]
  int v16; // [rsp+40h] [rbp-20h] BYREF
  DirectUI::Element *v17; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-10h] BYREF

  if ( *(_DWORD *)(a1 + 272) == a3 && (int)sub_18010F5FC((void **)&punk) >= 0 )
  {
    IUnknown_SetSite(
      punk,
      (IUnknown *)((*(_QWORD *)(a1 + 288) + 16LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 288) >> 64)));
    sub_18010C808(a1, 0LL, &v16, &v17);
    v5 = v16 - (_DWORD)v17 + 3;
    for ( i = 0; ; ++i )
    {
      v7 = *(int **)(a1 + 240);
      v8 = v7 ? *v7 : 0;
      if ( i >= v8 )
        break;
      v9 = sub_180049680(v7, i);
      v10 = *(_QWORD *)(v9 + 8) - *(_QWORD *)a2;
      if ( !v10 )
        v10 = *(_QWORD *)(v9 + 16) - *(_QWORD *)(a2 + 8);
      if ( !v10 )
      {
        if ( (*(_BYTE *)(a2 + 20) & 2) != 0 )
          goto LABEL_21;
        v12 = sub_18037FF2C(*(_QWORD *)(v9 + 24));
        v13 = (DirectUI::Element *)v12;
        if ( v12 )
        {
          if ( (int)sub_1800EBFD0(
                      v12,
                      punk,
                      *(unsigned __int16 **)v9,
                      a2,
                      (IUnknown *)((*(_QWORD *)(a1 + 288) + 16LL) & -(__int64)(*(_QWORD *)(a1 + 288) != 0LL))) >= 0 )
          {
            sub_180380E28(v13, 0);
            break;
          }
          sub_1801057C0(a1, i);
        }
        if ( (int)sub_1800EDD5C(a1, (__int64)punk, *(_QWORD *)v9, (_QWORD *)a2, a1, v15, &v17) >= 0 )
        {
          v14 = v17;
          *(_QWORD *)(v9 + 24) = v17;
          if ( (int)DirectUI::Element::Insert((DirectUI::Element *)a1, v14, v5) < 0 )
LABEL_21:
            sub_1801057C0(a1, i);
        }
        break;
      }
      v11 = v5 + 1;
      if ( !*(_QWORD *)(v9 + 24) )
        v11 = v5;
      v5 = v11;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
