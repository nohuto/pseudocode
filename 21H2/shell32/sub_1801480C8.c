/*
 * XREFs of sub_1801480C8 @ 0x1801480C8
 * Callers:
 *     sub_180146768 @ 0x180146768 (sub_180146768.c)
 *     sub_180146914 @ 0x180146914 (sub_180146914.c)
 *     sub_1801482C8 @ 0x1801482C8 (sub_1801482C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013BF6C @ 0x18013BF6C (sub_18013BF6C.c)
 *     sub_18013C230 @ 0x18013C230 (sub_18013C230.c)
 *     sub_18013C4A8 @ 0x18013C4A8 (sub_18013C4A8.c)
 *     sub_18013EE08 @ 0x18013EE08 (sub_18013EE08.c)
 *     sub_180146CD0 @ 0x180146CD0 (sub_180146CD0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801480C8(_QWORD *a1, __int64 a2, unsigned int a3)
{
  _BYTE *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ecx
  __int128 v13; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v14; // [rsp+30h] [rbp-D0h]
  const char *v15; // [rsp+38h] [rbp-C8h] BYREF
  char v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+48h] [rbp-B8h]
  _QWORD *v18; // [rsp+58h] [rbp-A8h]
  const char *v19; // [rsp+60h] [rbp-A0h] BYREF
  char v20; // [rsp+68h] [rbp-98h]
  _QWORD *v21; // [rsp+70h] [rbp-90h]
  _BYTE v22[136]; // [rsp+80h] [rbp-80h] BYREF
  int v23; // [rsp+108h] [rbp+8h]
  __int64 v24; // [rsp+110h] [rbp+10h]

  if ( a3 )
  {
    v6 = (char *)a1 + 33;
    sub_18013EE08((__int64)v22, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 && *v6 )
    {
      *(_QWORD *)&v13 = "version";
      BYTE8(v13) = 7;
      v14 = v6;
      sub_18013BF6C((__int64)v22, (__int64 *)&v13, v7);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
      {
        v8 = a1[1];
        if ( !v8 )
          v8 = a1[3];
        *(_QWORD *)&v13 = v8;
        if ( v8 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( *(_BYTE *)(v8 + v9) );
          *((_QWORD *)&v13 + 1) = v9;
        }
        else
        {
          v13 = 0uLL;
        }
        LOBYTE(v14) = 0;
        v15 = "name";
        v16 = 4;
        v17 = v13;
        v18 = v14;
        sub_18013C4A8((__int64)v22, (__int64)&v15, v7);
      }
      *(_QWORD *)&v13 = "flags";
      BYTE8(v13) = 5;
      v14 = a1 + 15;
      v19 = "errors";
      v20 = 6;
      v21 = a1 + 9;
      v15 = "log";
      v16 = 3;
      *(_QWORD *)&v17 = a1 + 12;
      sub_18013C230((__int64)v22, (__int64)&v15, (__int64)&v19, (__int64)&v13);
    }
    (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v22, a3);
    if ( v23 >= 0 && !v22[24] )
    {
      v10 = sub_180146CD0(v24);
      v11 = 0;
      if ( v10 < 0 )
        v11 = v10;
      if ( v11 >= 0 )
        return *(_QWORD *)(a2 + 2064);
    }
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
