/*
 * XREFs of sub_18008D2E0 @ 0x18008D2E0
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_18000FCCC @ 0x18000FCCC (sub_18000FCCC.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18008D800 @ 0x18008D800 (sub_18008D800.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A1820 @ 0x1802A1820 (sub_1802A1820.c)
 */

void __fastcall sub_18008D2E0(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  _QWORD *v12; // rdi
  _WORD *v13; // rax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v3 = a2;
  if ( !v2 )
    return;
  v4 = 7;
  if ( a2 && *a2 )
  {
    v5 = *(_QWORD *)(a1 + 48);
    v15 = 0LL;
    v6 = sub_1800914A0(v5, a2);
    if ( v6 )
    {
      ++*(_DWORD *)(v6 + 8);
      v3 = (unsigned __int16 *)((char *)v3 + *v3);
      if ( (int)sub_180091210((int)v6 + 8, 0, (_DWORD)v3, (unsigned int)&v15, (__int64)&v16) >= 0 )
      {
        LOBYTE(v7) = v16;
        v2 = v15;
        goto LABEL_7;
      }
    }
    v15 = v2;
    v13 = (unsigned __int16 *)((char *)v3 + *v3);
    if ( v13 && *v13 )
      v7 = 4;
    else
      v7 = 6;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 48);
    v7 = 15;
  }
  v16 = v7;
LABEL_7:
  if ( (v7 & 7) != 0 )
  {
    v4 = v7 & 7;
  }
  else
  {
    v2 = 0LL;
    v15 = 0LL;
  }
  if ( !v2 )
  {
    v8 = -2147467259;
    goto LABEL_33;
  }
  v8 = -2147024882;
  v9 = sub_180114470(40LL, &unk_180704D38);
  v14 = v9;
  v11 = v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = v4;
    *(_QWORD *)(v9 + 8) = v2;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 32) = 0LL;
    *(_QWORD *)(v9 + 16) = v2 + 40;
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)v11 & 8) != 0 && (int)sub_1802A1820(v11 + 32, *(_QWORD *)(v11 + 8), v10) < 0 )
    {
      sub_18000FC84((char *)v11);
LABEL_33:
      v11 = 0LL;
      goto LABEL_15;
    }
    v8 = 0;
  }
LABEL_15:
  if ( v8 >= 0 )
  {
    while ( !(unsigned int)sub_18008D800(v11, &v14) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
    if ( v11 )
    {
      v12 = (_QWORD *)(v11 + 32);
      if ( *(_QWORD *)(v11 + 32) )
      {
        sub_180049370(
          *(LPVOID *)(v11 + 32),
          (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent,
          0LL);
        *v12 = 0LL;
        sub_180054C10(0LL);
        *v12 = 0LL;
      }
      sub_18011498C((LPVOID)v11);
    }
  }
}
