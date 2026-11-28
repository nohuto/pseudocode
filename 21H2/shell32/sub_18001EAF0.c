/*
 * XREFs of sub_18001EAF0 @ 0x18001EAF0
 * Callers:
 *     sub_18001EA70 @ 0x18001EA70 (sub_18001EA70.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHELL32_777 @ 0x180006820 (SHELL32_777.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18005CBD4 @ 0x18005CBD4 (sub_18005CBD4.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001EAF0(__int64 a1, __int64 a2, bool *a3)
{
  bool *v3; // r13
  int v4; // edi
  int *v6; // rbx
  unsigned int v7; // eax
  HKEY *v8; // r15
  __int64 v9; // rsi
  int v10; // r13d
  DWORD v11; // r14d
  __int64 v12; // rax
  unsigned int v13; // r14d
  int v14; // r12d
  unsigned int v15; // esi
  _QWORD *v16; // rax
  __int64 v17; // rcx
  DWORD v18; // [rsp+30h] [rbp-D0h]
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  bool *v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  int (__fastcall ***v26)(_QWORD, const IID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  IID v29; // [rsp+80h] [rbp-80h]
  _BYTE v30[512]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Name[64]; // [rsp+290h] [rbp+190h] BYREF

  v3 = a3;
  v24 = a3;
  v25 = a1;
  v4 = 0;
  if ( a2 )
  {
    v26 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_180618910,
           &stru_180620E20,
           &v26);
    if ( v4 >= 0 )
    {
      v6 = (int *)sub_1800C51B0(16LL);
      if ( v6 )
      {
        v4 = 0;
        v7 = SHELL32_777(v26, (__int64)v30, 0x40u);
        if ( v7 )
        {
          v8 = (HKEY *)v30;
          v9 = v7;
          v23 = v7;
          do
          {
            if ( !RegOpenKeyExW(*v8, L"shellex\\ContextMenuHandlers", 0, 0x20019u, &hKey) )
            {
              v10 = *v6;
              v29 = stru_180625EE0;
              v11 = 0;
              v18 = 0;
              if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
              {
                do
                {
                  if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
                  {
                    pcbData = 4;
                    if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                    {
                      if ( (unsigned int)SHCORE_200(Name, &v27)
                        || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                        && (unsigned int)SHCORE_200(Name, &v27) )
                      {
                        v12 = v27 - *(_QWORD *)&v29.Data1;
                        if ( v27 == *(_QWORD *)&v29.Data1 )
                          v12 = v28 - *(_QWORD *)v29.Data4;
                        v13 = 0x7FFFFFFF;
                        if ( !v12 )
                          v13 = v10;
                        v14 = *v6;
                        v15 = 0;
                        if ( *v6 <= 0 )
                        {
LABEL_25:
                          sub_180043CB0(v6, v13, &v27);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            v16 = (_QWORD *)sub_180040E20(v6, v15);
                            v17 = v27 - *v16;
                            if ( v27 == *v16 )
                              v17 = v28 - v16[1];
                            if ( !v17 )
                              break;
                            if ( (int)++v15 >= v14 )
                              goto LABEL_25;
                          }
                        }
                        v11 = v18;
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  v18 = ++v11;
                }
                while ( !RegEnumKeyW(hKey, v11, Name, 0x40u) );
                v9 = v23;
              }
              RegCloseKey(hKey);
            }
            RegCloseKey(*v8++);
            v23 = --v9;
          }
          while ( v9 );
          v3 = v24;
        }
        *v3 = (unsigned int)sub_18005CBD4(v6, v25 + 88) != 0;
        sub_1800C5110(v6);
      }
      else
      {
        v4 = -2147024882;
      }
    }
    sub_1800056F0((__int64 *)&v26);
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v4;
}
