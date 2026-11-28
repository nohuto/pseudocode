/*
 * XREFs of sub_1804F29FC @ 0x1804F29FC
 * Callers:
 *     sub_1804F0DE0 @ 0x1804F0DE0 (sub_1804F0DE0.c)
 *     sub_1804F0F1C @ 0x1804F0F1C (sub_1804F0F1C.c)
 *     sub_1804F47BC @ 0x1804F47BC (sub_1804F47BC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F47BC @ 0x1804F47BC (sub_1804F47BC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804F29FC(__int64 a1, int a2)
{
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ecx
  unsigned int v8; // ecx
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  int v13; // edi
  HWND v14; // rcx
  HWND Focus; // rax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // [rsp+40h] [rbp-39h] BYREF
  __int128 v22; // [rsp+48h] [rbp-31h] BYREF
  HACCEL hAccel[2]; // [rsp+58h] [rbp-21h]
  __int64 v24; // [rsp+68h] [rbp-11h] BYREF
  __int64 v25; // [rsp+70h] [rbp-9h] BYREF
  int v26; // [rsp+78h] [rbp-1h] BYREF
  __int64 v27; // [rsp+80h] [rbp+7h] BYREF
  __int64 v28; // [rsp+88h] [rbp+Fh] BYREF
  _BYTE v29[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v30[16]; // [rsp+A0h] [rbp+27h] BYREF

  if ( !*(_QWORD *)(a1 + 32) )
    return 0LL;
  v28 = 0LL;
  (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a1 + 8LL))(a1, &unk_180626C58, &v28);
  if ( (*(_BYTE *)(a1 + 104) & 1) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 104) & 0x40) == 0 )
      (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 32))(*(_QWORD *)(a1 + 32), &unk_180626BF8, a1 + 8);
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 )
    {
      *(_DWORD *)(a1 + 104) |= 0x20u;
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 144LL))(v5);
      v7 = *(_DWORD *)(a1 + 104);
      if ( v6 )
        v8 = v7 & 0xFFFFFFFD;
      else
        v8 = v7 | 0x102;
      *(_DWORD *)(a1 + 104) = v8;
    }
    else
    {
      (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 32))(*(_QWORD *)(a1 + 32), &unk_180626BE8, a1 + 8);
      if ( *(_QWORD *)(a1 + 8) )
        *(_DWORD *)(a1 + 104) |= 0x20u;
      else
        (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 32))(*(_QWORD *)(a1 + 32), &unk_180626C68, a1 + 8);
    }
  }
  v9 = *(__int64 **)(a1 + 8);
  if ( !v9 )
  {
LABEL_23:
    v13 = -2147467259;
    goto LABEL_57;
  }
  *(_DWORD *)(a1 + 104) |= 1u;
  if ( (*(_BYTE *)(a1 + 104) & 4) != 0 )
    goto LABEL_25;
  v26 = 0;
  v10 = *v9;
  if ( (*(_BYTE *)(a1 + 104) & 2) != 0 )
  {
    v11 = 1LL;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v10 + 120))(v9, &v26, v11);
    goto LABEL_25;
  }
  if ( (*(_BYTE *)(a1 + 104) & 0x20) != 0 )
  {
    v11 = 0LL;
    goto LABEL_20;
  }
  v12 = (*(__int64 (**)(void))(v10 + 40))();
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( !v12 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 48LL))(*(_QWORD *)(a1 + 8));
LABEL_25:
      *(_DWORD *)(a1 + 104) |= 4u;
      v22 = 0LL;
      *(_OWORD *)hAccel = 0LL;
      v25 = 0LL;
      v24 = 0LL;
      LODWORD(v22) = 32;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 8) + 24LL))(
              *(_QWORD *)(a1 + 8),
              &v21) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, __int128 *))(**(_QWORD **)(a1 + 8) + 64LL))(
          *(_QWORD *)(a1 + 8),
          &v25,
          &v24,
          v29,
          v30,
          &v22);
        if ( hAccel[0] )
          DestroyAcceleratorTable(hAccel[0]);
        if ( (*(_BYTE *)(a1 + 104) & 2) == 0 )
        {
          v14 = **(HWND **)(a1 + 88);
          if ( v14 )
          {
            ShowWindow(v14, 5);
            Focus = GetFocus();
            if ( !IsChild(**(HWND **)(a1 + 88), Focus) )
              SetFocus(**(HWND **)(a1 + 88));
          }
          else
          {
            (**(void (__fastcall ***)(__int64, __int64, _BYTE *))a1)(a1, v21, v29);
          }
        }
        (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v28 + 56LL))(v28, v29, v30);
      }
      v27 = 0LL;
      (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a1 + 8LL))(a1, &unk_180626C48, &v27);
      v16 = 0;
      if ( a2 == -4 || !a2 )
        v16 = 1;
      if ( a2 >= -5 && (a2 <= -4 || (unsigned int)(a2 + 1) <= 1) && !*(_QWORD *)(a1 + 48) )
        v16 = 1;
      if ( !v16 )
        goto LABEL_55;
      v17 = *(_DWORD *)(a1 + 104);
      if ( (v17 & 8) != 0 )
        goto LABEL_55;
      *(_DWORD *)(a1 + 104) = v17 | 8;
      v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(*(_QWORD *)(a1 + 8));
      if ( v13 < 0 )
      {
LABEL_56:
        sub_1800056F0(&v27);
        sub_1800056F0(&v24);
        sub_1800056F0(&v25);
        goto LABEL_57;
      }
      sub_1804F47BC(a1);
      v18 = v27;
      v19 = v25;
      if ( v27 )
      {
        if ( v25 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 64LL))(v25, v27, 0LL);
          v19 = v25;
          v18 = v27;
        }
        v20 = v24;
        if ( !v24 )
          goto LABEL_51;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v24 + 64LL))(v24, v18, 0LL, v19);
        v19 = v25;
      }
      v20 = v24;
LABEL_51:
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 56LL))(v19, 0LL);
        v20 = v24;
      }
      if ( v20 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, 0LL);
LABEL_55:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 48LL))(*(_QWORD *)(a1 + 32));
      v13 = 0;
      goto LABEL_56;
    }
    goto LABEL_23;
  }
LABEL_57:
  sub_1800056F0(&v28);
  return (unsigned int)v13;
}
