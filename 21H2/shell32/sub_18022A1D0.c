/*
 * XREFs of sub_18022A1D0 @ 0x18022A1D0
 * Callers:
 *     sub_180229B60 @ 0x180229B60 (sub_180229B60.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180229D9C @ 0x180229D9C (sub_180229D9C.c)
 *     sub_18022ABD4 @ 0x18022ABD4 (sub_18022ABD4.c)
 *     sub_18022B9A0 @ 0x18022B9A0 (sub_18022B9A0.c)
 *     sub_18022C94C @ 0x18022C94C (sub_18022C94C.c)
 *     sub_18022CB94 @ 0x18022CB94 (sub_18022CB94.c)
 */

__int64 __fastcall sub_18022A1D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int i; // ebx
  __int64 v6; // r8
  int v7; // r14d
  unsigned int v8; // r15d
  __int64 v9; // r8
  unsigned int *v10; // rsi
  unsigned int *v11; // rax
  __int64 v12; // rcx
  unsigned int *v13; // rax
  unsigned int v14; // r15d
  unsigned int v15; // esi
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+4Ch] [rbp-24h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BD80, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  i = sub_180229D9C(a1);
  if ( i >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 152);
    v7 = 0;
    if ( v4 )
    {
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v4 + 64LL))(
            v4,
            0LL,
            &stru_18061F018,
            &punk);
      if ( i < 0 )
        goto LABEL_48;
      IUnknown_Set((IUnknown **)(a1 + 144), punk);
      v8 = 0;
      for ( i = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v20);
            i >= 0;
            ++v8 )
      {
        if ( v8 >= v20
          || ((unsigned int (__fastcall *)(IUnknown *, _QWORD, void *, __int64 *))punk->lpVtbl[1].AddRef)(
               punk,
               v8,
               &unk_1806281E8,
               &v18) )
        {
          break;
        }
        i = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v18 + 120LL))(v18, &riid, &v19);
        if ( i >= 0 )
        {
          i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 32LL))(v18, &v21);
          if ( i >= 0 )
          {
            if ( v21 == 1 )
            {
              v9 = 2LL;
              v10 = (unsigned int *)&unk_180650C3C;
            }
            else
            {
              v9 = 4LL;
              v10 = (unsigned int *)&unk_180650C44;
            }
            if ( (*(int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
                   *(_QWORD *)(a1 + 64),
                   v19,
                   v9) >= 0 )
              i = sub_18022CB94(a1, v19, *v10);
            if ( i >= 0 && !v7 )
            {
              i = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v19 + 32LL))(v19, v22);
              if ( i >= 0 )
              {
                sub_18022B9A0(a1, v19, v22[0]);
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
              }
            }
            ++v7;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( i >= 0 )
    {
      v11 = *(unsigned int **)(a1 + 160);
      if ( v11 )
        v4 = *v11;
      else
        v4 = 0LL;
      if ( (_DWORD)v4 )
      {
        if ( v11 )
          v12 = *v11;
        else
          v12 = 0LL;
        i = STORAGE_SHCreateShellItemArrayFromIDLists(v12, *((_QWORD *)v11 + 1), &punk);
        if ( i < 0 )
          goto LABEL_48;
        v13 = *(unsigned int **)(a1 + 160);
        if ( v13 )
          v14 = *v13;
        else
          v14 = 0;
        v15 = 0;
        do
        {
          if ( v15 >= v14 )
            break;
          i = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD *))punk->lpVtbl[2].Release)(punk, v15, v22);
          if ( i >= 0 )
          {
            i = sub_18022ABD4(a1, v22[0], &v18);
            if ( i >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
                *(_QWORD *)(a1 + 64),
                v18,
                2LL);
              if ( !v7 )
                sub_18022B9A0(a1, v18, *(_QWORD *)(a1 + 184));
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              ++v7;
            }
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
          }
          ++v15;
        }
        while ( i >= 0 );
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      if ( i >= 0 )
        i = sub_18022C94C(a1);
    }
  }
LABEL_48:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B300, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  return (unsigned int)i;
}
