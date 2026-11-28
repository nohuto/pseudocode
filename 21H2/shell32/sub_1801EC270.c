/*
 * XREFs of sub_1801EC270 @ 0x1801EC270
 * Callers:
 *     sub_1800D9BA0 @ 0x1800D9BA0 (sub_1800D9BA0.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801EC4EC (SHELL32_CDBurn_OnDeviceChange_0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D9E98 @ 0x1800D9E98 (sub_1800D9E98.c)
 *     sub_1800D9F0C @ 0x1800D9F0C (sub_1800D9F0C.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F566C @ 0x1801F566C (sub_1801F566C.c)
 *     sub_1801F5844 @ 0x1801F5844 (sub_1801F5844.c)
 *     sub_1801F6154 @ 0x1801F6154 (sub_1801F6154.c)
 *     sub_1801F77FC @ 0x1801F77FC (sub_1801F77FC.c)
 *     sub_1801F9738 @ 0x1801F9738 (sub_1801F9738.c)
 *     sub_1801F9880 @ 0x1801F9880 (sub_1801F9880.c)
 *     sub_1801F9E9C @ 0x1801F9E9C (sub_1801F9E9C.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1801FD144 @ 0x1801FD144 (sub_1801FD144.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801EC270(unsigned int a1)
{
  unsigned int v1; // r15d
  int v2; // ebx
  unsigned int v4; // esi
  int v5; // edi
  unsigned int v6; // ebx
  unsigned int v7; // r14d
  int v8; // r8d
  int v9; // ecx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // eax
  BYTE *v13; // rcx
  unsigned int v14; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h]
  __int64 i; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[528]; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v21[264]; // [rsp+278h] [rbp+170h] BYREF

  v1 = a1;
  LODWORD(v16) = a1;
  v2 = sub_1800D9E98();
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 32LL, &unk_18064EAD8, v1, v2);
  if ( !v2 )
    return 0LL;
  v4 = 0;
  ppv[0] = 0LL;
  v5 = sub_1800D9F0C(ppv);
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], &v18);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18);
      for ( i = 0LL; !(unsigned int)sub_1801F6154(v18, &i); sub_1800E0B98(&i) )
      {
        if ( (int)sub_1801F5844(i, v20) >= 0 && (int)sub_1801F566C(i, &v15, &v14) >= 0 )
        {
          v6 = v14;
          v7 = v15;
          sub_1801F9738(v20, v15, v14);
          sub_1801F9880(v20, 1LL);
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FD144(*((_QWORD *)off_1806FE008 + 2), 33, v8, (unsigned int)v20, v7, v6);
          if ( v6 )
          {
            v9 = 1;
            v10 = 0;
            v11 = 4LL;
            do
            {
              v12 = v10 + v9;
              if ( (v9 & v7) == 0 )
                v12 = v10;
              v10 = v12;
              v9 *= 2;
              --v11;
            }
            while ( v11 );
            if ( v12 > v4 )
            {
              v5 = sub_180092E30(v21, 260LL, (__int64)v20);
              v4 = v10;
            }
          }
        }
      }
      sub_1800056F0(&i);
      v1 = v16;
    }
    sub_1800056F0(&v18);
  }
  if ( v1 || !(unsigned int)sub_1801F77FC() )
  {
    if ( v4 )
      v13 = (BYTE *)v21;
    else
      v13 = (BYTE *)&pszStart;
    sub_1801F9E9C(v13);
  }
  sub_1800056F0((__int64 *)ppv);
  return (unsigned int)v5;
}
