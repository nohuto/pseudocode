/*
 * XREFs of sub_18008D460 @ 0x18008D460
 * Callers:
 *     sub_18000FCF4 @ 0x18000FCF4 (sub_18000FCF4.c)
 *     sub_1800899D0 @ 0x1800899D0 (sub_1800899D0.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18008AC28 @ 0x18008AC28 (sub_18008AC28.c)
 *     sub_18008D800 @ 0x18008D800 (sub_18008D800.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008D460(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v5; // r14d
  unsigned __int16 *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 result; // rax
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _WORD *v19; // rax
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  int v22; // [rsp+40h] [rbp-40h] BYREF
  int v23; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  __int64 v26; // [rsp+60h] [rbp-20h]
  LPVOID lpMem; // [rsp+68h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 40);
  v5 = 1;
  v6 = a2;
  if ( a2 && *a2 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    v21 = 0LL;
    v8 = sub_1800914A0(v7, a2);
    if ( v8 )
    {
      ++*(_DWORD *)(v8 + 8);
      v6 = (unsigned __int16 *)((char *)a2 + *v6);
      if ( (int)sub_180091210((int)v8 + 8, 0, (_DWORD)v6, (unsigned int)&v21, (__int64)&v22) >= 0 )
      {
        LOBYTE(v9) = v22;
        v2 = v21;
        goto LABEL_6;
      }
    }
    v21 = v2;
    v19 = (unsigned __int16 *)((char *)v6 + *v6);
    if ( v19 && *v19 )
      v9 = 4;
    else
      v9 = 6;
  }
  else
  {
    v21 = *(_QWORD *)(a1 + 40);
    v9 = 15;
  }
  v22 = v9;
LABEL_6:
  if ( (v9 & 1) != 0 )
  {
    v5 = v9 & 1;
  }
  else
  {
    v2 = 0LL;
    v21 = 0LL;
  }
  if ( !v2 )
    goto LABEL_42;
  v23 = v5;
  v25 = v2 + 40;
  v24 = v2;
  lpMem = 0LL;
  v26 = 0LL;
  result = sub_18008D800(&v23, &v20);
  v11 = result;
  if ( lpMem )
  {
    sub_180049370(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    result = sub_180054C10(0LL);
  }
  if ( v11 < 0 )
  {
LABEL_42:
    v12 = *(_QWORD *)(a1 + 40);
    v20 = 0LL;
    v13 = 268435457;
    if ( (int)sub_180091210(v12, 0, (_DWORD)a2, (unsigned int)&v21, (__int64)&v22) >= 0 && (v22 & 0x10000001) != 0 )
    {
      result = v21;
      v13 = v22 & 1 | 0x10000000;
    }
    else
    {
      result = 0LL;
      v21 = 0LL;
    }
    if ( result )
    {
      v24 = result;
      v23 = v13;
      v25 = result + 40;
      lpMem = 0LL;
      v26 = 0LL;
      result = sub_18008D800(&v23, &v20);
      v14 = result;
      if ( lpMem )
      {
        sub_180049370(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
        result = sub_180054C10(0LL);
      }
      if ( v14 >= 0 )
      {
        v15 = v20;
        if ( v20 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          v16 = *(_QWORD *)(a1 + 40);
          if ( a2 && *a2 )
          {
            v21 = 0LL;
            v17 = sub_1800914A0(v16, a2);
            if ( !v17
              || (++*(_DWORD *)(v17 + 8),
                  (int)sub_180091210((int)v17 + 8, 0, (unsigned int)a2 + *a2, (unsigned int)&v21, 0LL) < 0) )
            {
              v18 = -2147418113;
              goto LABEL_26;
            }
            v16 = v21;
          }
          else
          {
            v21 = *(_QWORD *)(a1 + 40);
          }
          v18 = sub_18008AC28(v16, v15);
LABEL_26:
          if ( v18 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
    }
  }
  return result;
}
