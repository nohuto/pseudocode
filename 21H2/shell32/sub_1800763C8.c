/*
 * XREFs of sub_1800763C8 @ 0x1800763C8
 * Callers:
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180069A00 @ 0x180069A00 (sub_180069A00.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180134DE4 @ 0x180134DE4 (sub_180134DE4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_180454ED4 @ 0x180454ED4 (sub_180454ED4.c)
 *     sub_18057D368 @ 0x18057D368 (sub_18057D368.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800763C8(__int64 a1, int a2)
{
  __int64 result; // rax
  int v5; // edi
  unsigned int v6; // r13d
  int v7; // r8d
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  unsigned int v10; // ecx
  _DWORD *v11; // rax
  int v12; // edx
  int v13; // eax
  LONG WindowLongW; // eax
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r9
  int v19; // edx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // [rsp+38h] [rbp-69h] BYREF
  __int64 v24; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v25; // [rsp+4Ch] [rbp-55h]
  _QWORD v26[3]; // [rsp+50h] [rbp-51h] BYREF
  __int16 v27; // [rsp+68h] [rbp-39h]
  __int64 v28; // [rsp+70h] [rbp-31h] BYREF
  int v29; // [rsp+78h] [rbp-29h] BYREF
  int pvData; // [rsp+7Ch] [rbp-25h] BYREF
  _DWORD v31[2]; // [rsp+80h] [rbp-21h] BYREF
  __int128 v32; // [rsp+88h] [rbp-19h]
  __int128 v33; // [rsp+98h] [rbp-9h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v34; // [rsp+A8h] [rbp+7h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh] BYREF

  result = (__int64)&retaddr;
  v5 = *(_DWORD *)(a1 + 1032) ^ a2;
  *(_DWORD *)(a1 + 1032) = a2;
  if ( !*(_QWORD *)(a1 + 912) )
    return result;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = &unk_1806362D4;
  do
  {
    if ( (v5 & *(v11 - 1)) == 0 )
      goto LABEL_9;
    v6 |= *v11;
    v8 |= v11[1];
    v12 = v11[2];
    if ( (a2 & *(v11 - 1)) == 0 )
    {
      if ( !v12 )
        goto LABEL_9;
LABEL_8:
      v7 |= *v11;
      v9 |= v11[1];
      goto LABEL_9;
    }
    if ( !v12 )
      goto LABEL_8;
LABEL_9:
    ++v10;
    v11 += 4;
  }
  while ( v10 < 8 );
  LODWORD(v28) = v7;
  if ( (v5 & 0x20000) != 0 )
  {
    v8 |= 0x20000u;
    sub_1800796FC(a1);
    InvalidateRect(*(HWND *)(a1 + 872), 0LL, 1);
    v13 = v9 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v13 = v9;
    v9 = v13;
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 1048) + 104LL))(*(_QWORD *)(a1 + 1048), &v29);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 1104LL))(
      *(_QWORD *)(a1 + 912),
      v29 & (unsigned int)-((*(_DWORD *)(a1 + 1032) & 0x20000000) != 0));
    if ( (*(_DWORD *)(a1 + 888) & 0x200) != 0 )
      sub_180454ED4(a1);
  }
  if ( *(_DWORD *)(a1 + 1036) == 6 && (v5 & 0x2000000) != 0 )
  {
    v32 = 0LL;
    v33 = 0LL;
    v31[0] = 40;
    v31[1] = 1;
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 912) + 904LL))(*(_QWORD *)(a1 + 912), v31);
    LODWORD(v32) = (*(_DWORD *)(a1 + 1032) >> 23) & 4;
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 912) + 912LL))(*(_QWORD *)(a1 + 912), v31);
  }
  if ( (v5 & 0x1000) != 0 )
  {
    *(_DWORD *)&v34 ^= (*(_DWORD *)(a1 + 1032) ^ *(_DWORD *)&v34) & 0x1000;
    pvData = (unsigned __int16)(*(_WORD *)&v34 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &pvData,
      4u);
    SHGetSetSettings(&v34, 0x4000u, 1);
  }
  if ( (v5 & 0x801) != 0 )
    *(_DWORD *)(a1 + 888) &= ~1u;
  if ( v6 )
    api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 872), 4294967280LL, v6, (unsigned int)v28);
  if ( (v5 & 0x40000) != 0 )
  {
    *(_DWORD *)(a1 + 1032) &= 0xF3FFFFFF;
  }
  else if ( (v5 & 0x4000000) != 0 )
  {
    *(_DWORD *)(a1 + 1032) &= 0xF7FBFFFF;
  }
  else if ( (v5 & 0x8000000) != 0 )
  {
    *(_DWORD *)(a1 + 1032) &= 0xFBFBFFFF;
  }
  if ( (v5 & 0xC048000) != 0 )
    sub_180069A00(a1);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 648LL))(
      *(_QWORD *)(a1 + 912),
      v8,
      v9,
      0LL);
  if ( (*(_DWORD *)(a1 + 1032) & v5 & 0x4000000) != 0 )
  {
    WindowLongW = GetWindowLongW(*(HWND *)(a1 + 864), -20);
    v15 = sub_18057D368(0LL, L"Button", 3LL, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
    if ( v15 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 912) + 48LL))(
              *(_QWORD *)(a1 + 912),
              2LL,
              v15,
              &v28);
      v17 = v28;
      if ( v16 < 0 )
        v17 = v15;
      sub_18002AC30(v17);
    }
  }
  if ( v5 < 0 )
  {
    if ( (GetWindowLongW(*(HWND *)(a1 + 864), -20) & 0x400000) != 0 && *(int *)(a1 + 1032) >= 0 )
      v18 = 0x2000LL;
    else
      v18 = 0LL;
    api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 872), 4294967276LL, 0x2000LL, v18);
  }
  sub_1800C01AC(a1);
  result = sub_1800BF9EC(a1);
  if ( (_BYTE)result )
  {
    v19 = *(_DWORD *)(a1 + 1032) & 1;
    if ( *(_BYTE *)(a1 + 436) != ((*(_DWORD *)(a1 + 1032) & 4) != 0)
      || (result = *(unsigned __int8 *)(a1 + 437), (_DWORD)result != v19) )
    {
      *(_BYTE *)(a1 + 436) = (*(_DWORD *)(a1 + 1032) & 4) != 0;
      *(_BYTE *)(a1 + 437) = v19;
      if ( (*(_BYTE *)(a1 + 1032) & 1) != 0 )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 424LL))(*(_QWORD *)(a1 + 912), 0LL);
        if ( v20 < 0 )
          sub_180121B74(retaddr, 5513LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v20);
      }
      v21 = sub_1800796FC(a1);
      if ( v21 < 0 )
        sub_180121B74(retaddr, 5517LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v21);
      if ( (*(_BYTE *)(a1 + 1032) & 4) != 0 )
      {
        v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 912) + 416LL))(*(_QWORD *)(a1 + 912), 5LL);
        if ( v22 < 0 )
          sub_180121B74(retaddr, 5520LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v22);
      }
      v23 = a1;
      v26[0] = retaddr;
      v26[1] = "shell\\shell32\\listviewhost.cpp";
      v26[2] = "_OnFolderFlagsChanged";
      v27 = 5524;
      sub_180087AB0(&v24);
      result = sub_180134DE4(&v23);
      if ( (int)result < 0 )
        result = sub_180202C24((unsigned int)result, &v24, 3261926LL, v26);
      if ( v24 )
      {
        result = v25;
        *(_DWORD *)(v24 + 16) = v25;
      }
    }
  }
  return result;
}
