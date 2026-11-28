/*
 * XREFs of sub_1804D1E04 @ 0x1804D1E04
 * Callers:
 *     sub_180031680 @ 0x180031680 (sub_180031680.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF57C @ 0x1801EF57C (sub_1801EF57C.c)
 *     sub_1802F02F8 @ 0x1802F02F8 (sub_1802F02F8.c)
 *     sub_18045C4EC @ 0x18045C4EC (sub_18045C4EC.c)
 *     sub_1804D1C94 @ 0x1804D1C94 (sub_1804D1C94.c)
 */

void __fastcall sub_1804D1E04(__int64 a1)
{
  int v2; // r15d
  int v3; // r12d
  LPVOID *v4; // rbx
  int v5; // esi
  int v6; // r13d
  signed int v7; // edi
  __int64 v8; // rcx
  int v9; // eax
  int v10; // r12d
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // r15
  WCHAR *v14; // rdi
  int v15; // ecx
  unsigned __int16 *v16; // rax
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR v22; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR String1[4224]; // [rsp+80h] [rbp-80h] BYREF

  v2 = 0;
  v3 = -1;
  v4 = (LPVOID *)sub_1800C51B0(8, 4);
  LODWORD(v18) = 0;
  v17 = 0;
  v5 = 0;
  v6 = 0;
  v7 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    if ( *(_QWORD *)(a1 + 152) )
    {
      v22 = 0LL;
      if ( SHGetKnownFolderPath_0(&stru_180620280, 0x4000u, 0LL, &v22) < 0 )
        goto LABEL_31;
      v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 152))(
             *(_QWORD *)(a1 + 152),
             &stru_18061CBB8,
             &v19);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v19 + 64LL))(
               v19,
               0x80000000LL,
               &stru_180622B88,
               &v21);
        if ( v7 >= 0 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v21 + 24LL))(v21, 1LL, &v20) )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, _BYTE *))(*(_QWORD *)v19 + 88LL))(v19, v20, v23);
            if ( v7 >= 0 )
            {
              v7 = sub_180043CB0((__int64)v4, 0x7FFFFFFF, v23);
              if ( v7 >= 0
                && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v19 + 40LL))(
                     v19,
                     &stru_18061F0F8,
                     &v18) >= 0 )
              {
                if ( (int)SHELL32_757(v18, (__int64)v20, 0x8000LL, String1, 0x104u) >= 0 )
                {
                  if ( CompareStringOrdinal(String1, -1, v22, -1, 1) == 2 )
                  {
                    ++v6;
                    ++v2;
                    v5 |= 2u;
                    v17 = v5;
                  }
                  else if ( String1[0] == 58 && String1[1] == 58 && String1[2] == 123 )
                  {
                    ++v6;
                    v9 = sub_1804D1C94(v8, (__int64)String1, &v17);
                    v5 = v17;
                    if ( v9 )
                      ++v2;
                  }
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
            }
            CoTaskMemFree(v20);
          }
          LODWORD(v18) = v2;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          if ( v7 >= 0
            && (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v19 + 224LL))(v19, v24, 1LL) >= 0 )
          {
            v3 = sub_18045C4EC((__int64)v24);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CoTaskMemFree(v22);
    }
    if ( v7 >= 0 )
    {
      sub_1802F02F8(&EventDescriptor, 3359, *(_DWORD *)(a1 + 280));
      sub_1802F02F8(&stru_18064BFC0, 3358, *(unsigned __int8 *)(a1 + 284));
      sub_1802F02F8(&stru_18064BF20, 3357, *(unsigned __int8 *)(a1 + 285));
      sub_1802F02F8(&stru_18064AF20, 3360, v3);
      v10 = *(_DWORD *)v4;
      memset(String1, 0, sizeof(String1));
      v11 = 0;
      v12 = v10;
      v13 = 0LL;
      v14 = String1;
      do
      {
        v15 = 0;
        if ( v13 < v12 )
        {
          v16 = (unsigned __int16 *)sub_180040E20((__int64)v4, v11);
          v15 = *v16 | (v16[2] << 16);
          v12 = v10;
        }
        *((_DWORD *)v14 + 1) = v15;
        ++v11;
        *(_DWORD *)v14 = 1;
        ++v13;
        v14 += 66;
      }
      while ( v11 < 0x40 );
      sub_1801EF57C(&stru_18064BA30, 4712, (__int64)String1, 0x40u);
      sub_1802F02F8(&stru_18064C020, 4391, v5);
      sub_1802F02F8(&stru_18064AFE0, 4390, v6 - v18);
      sub_1802F02F8(&stru_18064B910, 4713, v10);
      v22 = 0LL;
      GetSystemTimeAsFileTime((LPFILETIME)&v22);
      sub_1802F02F8(&stru_18064B910, 6376, (unsigned __int64)v22 / 0x23C34600);
    }
  }
LABEL_31:
  if ( v4 )
    sub_1800C5110(v4);
}
