/*
 * XREFs of sub_1800A37D0 @ 0x1800A37D0
 * Callers:
 *     sub_1800C6A54 @ 0x1800C6A54 (sub_1800C6A54.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __fastcall sub_1800A37D0(__int64 a1, HKEY a2, __int64 a3)
{
  DWORD v6; // esi
  LSTATUS result; // eax
  int v8; // ebx
  int i; // ebx
  _DWORD *v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v16[24]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v16, 0, sizeof(v16));
  v6 = 0;
  cchName[0] = 64;
  for ( result = RegEnumKeyExW(a2, 0, (LPWSTR)&v16[2], cchName, 0LL, 0LL, 0LL, 0LL);
        !result;
        result = RegEnumKeyExW(a2, v6, (LPWSTR)&v16[2], cchName, 0LL, 0LL, 0LL, 0LL) )
  {
    cchName[0] = 64;
    for ( i = 0; ; ++i )
    {
      v10 = *(_DWORD **)a1;
      v11 = *(_QWORD *)a1 ? *v10 : 0;
      if ( i >= v11 )
        break;
      v12 = sub_180040E20((__int64)v10, i);
      if ( !StrCmpICW((LPCWSTR)&v16[2], (LPCWSTR)(v12 + 16)) )
        goto LABEL_9;
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD *, __int128 *, _QWORD *))(**(_QWORD **)(a1 + 8) + 64LL))(
           *(_QWORD *)(a1 + 8),
           35651598LL,
           &v16[2],
           &xmmword_18061F9A8,
           v16) >= 0
      && (**(int (__fastcall ***)(_QWORD, void *, __int64 *))v16[0])(v16[0], &unk_18061F7B8, &v14) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, &unk_18061F680, &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, 131097LL, &v16[1]);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v8 >= 0 )
      {
        if ( (int)GetRegDataDrivenCommandWithAssociation(*(_QWORD *)(a1 + 16), v16[0], a3, &v16[2], &Reserved, &v16[18]) >= 0 )
        {
          if ( (int)sub_180043CB0(*(_QWORD *)a1, 0x7FFFFFFF, v16) >= 0 )
            goto LABEL_9;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[18] + 16LL))(v16[18]);
        }
        RegCloseKey((HKEY)v16[1]);
        v16[1] = 0LL;
      }
    }
LABEL_9:
    ++v6;
  }
  return result;
}
